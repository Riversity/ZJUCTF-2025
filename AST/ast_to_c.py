#!/usr/bin/env python3
"""
Clang AST JSON to C Code Converter
Parses Clang AST JSON dump and reconstructs C source code
"""

import json
import sys
from typing import Dict, List, Any, Optional


class ASTToC:
    def __init__(self):
        self.indent_level = 0
        self.indent_str = "    "
        self.decl_map = {}  # Map from ID to declaration info (name, type, etc.)
        self.var_name_counters = {}  # Track variable name usage within scopes
    
    def build_decl_map(self, node: Dict[str, Any], parent_info: Dict[str, Any] = None):
        """Build a map of all declarations by ID"""
        if not node or not isinstance(node, dict):
            return
        
        node_id = node.get("id")
        kind = node.get("kind", "")
        
        if node_id:
            name = node.get("name", node.get("mangledName", ""))
            
            # IMPORTANT: In Clang AST, the "init" field sometimes contains the variable NAME
            if not name and kind in ["VarDecl", "ParmVarDecl"]:
                init_field = node.get("init", "")
                if init_field and isinstance(init_field, str) and len(init_field) < 50:
                    name = init_field
            
            # For VarDecl and ParmVarDecl, generate meaningful names if still missing
            if kind in ["VarDecl", "ParmVarDecl"] and not name:
                # Generate name based on type or position
                type_info = node.get("type", {}).get("qualType", "")
                if parent_info and parent_info.get("kind") == "FunctionDecl":
                    # Parameter - use position
                    param_count = parent_info.get("param_count", 0)
                    name = f"input" if param_count == 0 else f"arg{param_count}"
                    parent_info["param_count"] = param_count + 1
                else:
                    # Local variable - use type hint
                    if "char" in type_info:
                        name = "buf" if "*" in type_info else "ch"
                    elif "size_t" in type_info:
                        name = "size"
                    elif "int" in type_info:
                        name = "i"
                    elif "unsigned char" in type_info:
                        name = "data"
                    else:
                        name = "var"
            
            if name:
                self.decl_map[node_id] = {
                    "name": name,
                    "kind": kind,
                    "type": node.get("type", {})
                }
        
        # Prepare parent info for children
        child_parent_info = {"kind": kind, "param_count": 0} if kind == "FunctionDecl" else parent_info
        
        # Recursively process children
        for child in node.get("inner", []):
            self.build_decl_map(child, child_parent_info)
        
    def get_indent(self) -> str:
        return self.indent_str * self.indent_level
    
    def visit(self, node: Dict[str, Any]) -> str:
        """Main visitor dispatcher"""
        if not node or not isinstance(node, dict):
            return ""
        
        kind = node.get("kind", "")
        method_name = f"visit_{kind}"
        
        # Call specific visitor if exists, otherwise try generic
        if hasattr(self, method_name):
            return getattr(self, method_name)(node)
        else:
            return self.visit_generic(node)
    
    def visit_children(self, node: Dict[str, Any]) -> List[str]:
        """Visit all children of a node"""
        children = node.get("inner", [])
        return [self.visit(child) for child in children if child]
    
    def visit_generic(self, node: Dict[str, Any]) -> str:
        """Generic fallback - process children"""
        children = self.visit_children(node)
        return " ".join(filter(None, children))
    
    # === Translation Unit ===
    def visit_TranslationUnitDecl(self, node: Dict[str, Any]) -> str:
        """Top-level translation unit"""
        results = []
        user_functions = []
        
        for child in node.get("inner", []):
            # Skip implicit declarations
            if child.get("isImplicit"):
                continue
            
            # Check if this is a user-defined function (has isUsed and implementation)
            if child.get("kind") == "FunctionDecl":
                # If it has a body (CompoundStmt), it's user code
                has_body = any(c.get("kind") == "CompoundStmt" for c in child.get("inner", []))
                if has_body and child.get("isUsed"):
                    user_functions.append(child)
                    continue
                # Skip library function declarations
                elif child.get("storageClass") == "extern":
                    continue
            
            result = self.visit(child)
            if result:
                results.append(result)
        
        # Process user functions separately to ensure they're at the end
        for func in user_functions:
            result = self.visit(func)
            if result:
                results.append(result)
        
        return "\n\n".join(filter(None, results))
    
    # === Declarations ===
    def visit_FunctionDecl(self, node: Dict[str, Any]) -> str:
        """Function declaration or definition"""
        name = node.get("name", node.get("mangledName", "unknown"))
        
        # Skip if this is just a forward declaration
        has_body = any(child.get("kind") == "CompoundStmt" for child in node.get("inner", []))
        
        # Parse function type
        qual_type = node.get("type", {}).get("qualType", "void ()")
        
        # Extract return type and parameters
        return_type = "void"
        params = []
        
        if "(" in qual_type:
            return_type = qual_type.split("(")[0].strip()
            param_str = qual_type[qual_type.find("(")+1:qual_type.rfind(")")]
            if param_str and param_str != "void":
                params = [p.strip() for p in param_str.split(",")]
        
        # Get parameter names from ParmVarDecl nodes
        param_decls = [child for child in node.get("inner", []) 
                      if child.get("kind") == "ParmVarDecl"]
        
        param_strs = []
        for i, param_decl in enumerate(param_decls):
            param_type = param_decl.get("type", {}).get("qualType", params[i] if i < len(params) else "int")
            
            # Try to get param name from node, then from decl_map, then generate
            param_name = param_decl.get("name", "")
            if not param_name:
                param_id = param_decl.get("id", "")
                if param_id and param_id in self.decl_map:
                    param_name = self.decl_map[param_id]["name"]
            if not param_name:
                param_name = f"arg{i}"
            
            param_strs.append(f"{param_type} {param_name}")
        
        # Build function signature
        signature = f"{return_type} {name}({', '.join(param_strs) if param_strs else 'void'})"
        
        # If it has a body, generate the full definition
        if has_body:
            # Reset variable name counters for each function
            self.var_name_counters = {}
            
            body_node = next((child for child in node.get("inner", []) 
                            if child.get("kind") == "CompoundStmt"), None)
            if body_node:
                body = self.visit(body_node)
                return f"{signature}\n{body}"
        
        # Just a declaration
        return f"{signature};"
    
    def visit_VarDecl(self, node: Dict[str, Any]) -> str:
        """Variable declaration"""
        # Try multiple ways to get the name
        name = node.get("name", "")
        
        # The "init" field sometimes contains the variable name (weird but true in Clang AST)
        base_name = ""
        if not name:
            init_field = node.get("init", "")
            if init_field and isinstance(init_field, str) and len(init_field) < 50:
                base_name = init_field
                name = init_field
        
        # Try to get from decl_map
        if not name:
            node_id = node.get("id", "")
            if node_id and node_id in self.decl_map:
                name = self.decl_map[node_id]["name"]
                base_name = name
        
        # Generate a name if still missing
        if not name:
            qual_type = node.get("type", {}).get("qualType", "")
            if "char" in qual_type and "*" in qual_type:
                base_name = "str"
            elif "size_t" in qual_type:
                base_name = "len"
            elif "int" in qual_type:
                base_name = "n"
            else:
                base_name = "var"
            name = base_name
        
        # Make name unique if it's used multiple times
        if base_name:
            if base_name in self.var_name_counters:
                self.var_name_counters[base_name] += 1
                name = f"{base_name}{self.var_name_counters[base_name]}"
            else:
                self.var_name_counters[base_name] = 0
        
        qual_type = node.get("type", {}).get("qualType", "int")
        
        # Check for initializer expression (in children)
        init_expr = None
        for child in node.get("inner", []):
            kind = child.get("kind", "")
            if kind not in ["ConstAttr", "UnusedAttr", "AlignedAttr", "UsedAttr"]:
                init_expr = self.visit(child)
                if init_expr:  # Only use first non-empty expression
                    break
        
        if init_expr:
            return f"{qual_type} {name} = {init_expr}"
        else:
            return f"{qual_type} {name}"
    
    def visit_ParmVarDecl(self, node: Dict[str, Any]) -> str:
        """Parameter declaration - handled in FunctionDecl"""
        return ""
    
    # === Statements ===
    def visit_CompoundStmt(self, node: Dict[str, Any]) -> str:
        """Code block { }"""
        self.indent_level += 1
        
        statements = []
        for child in node.get("inner", []):
            stmt = self.visit(child)
            if stmt:
                # Add statement with proper indentation
                statements.append(f"{self.get_indent()}{stmt}")
        
        self.indent_level -= 1
        
        body = "\n".join(statements)
        return f"{self.get_indent()}{{\n{body}\n{self.get_indent()}}}"
    
    def visit_ReturnStmt(self, node: Dict[str, Any]) -> str:
        """Return statement"""
        children = self.visit_children(node)
        expr = " ".join(filter(None, children))
        return f"return {expr};" if expr else "return;"
    
    def visit_DeclStmt(self, node: Dict[str, Any]) -> str:
        """Declaration statement"""
        decls = self.visit_children(node)
        decl_str = " ".join(filter(None, decls))
        return f"{decl_str};"
    
    def visit_IfStmt(self, node: Dict[str, Any]) -> str:
        """If statement"""
        children = node.get("inner", [])
        if len(children) < 2:
            return ""
        
        # First child is usually condition, second is then-branch, third is else-branch
        cond = self.visit(children[0])
        then_branch = self.visit(children[1])
        
        result = f"if ({cond}) {then_branch}"
        
        if len(children) > 2:
            else_branch = self.visit(children[2])
            result += f" else {else_branch}"
        
        return result
    
    def visit_WhileStmt(self, node: Dict[str, Any]) -> str:
        """While loop"""
        children = node.get("inner", [])
        if len(children) < 2:
            return ""
        
        cond = self.visit(children[0])
        body = self.visit(children[1])
        return f"while ({cond}) {body}"
    
    def visit_ForStmt(self, node: Dict[str, Any]) -> str:
        """For loop"""
        children = node.get("inner", [])
        
        init = self.visit(children[0]) if len(children) > 0 else ""
        cond = self.visit(children[1]) if len(children) > 1 else ""
        incr = self.visit(children[2]) if len(children) > 2 else ""
        body = self.visit(children[3]) if len(children) > 3 else ""
        
        # Clean up init if it ends with semicolon
        init = init.rstrip(';') if init else ""
        
        return f"for ({init}; {cond}; {incr}) {body}"
    
    def visit_BreakStmt(self, node: Dict[str, Any]) -> str:
        """Break statement"""
        return "break;"
    
    def visit_ContinueStmt(self, node: Dict[str, Any]) -> str:
        """Continue statement"""
        return "continue;"
    
    def visit_SwitchStmt(self, node: Dict[str, Any]) -> str:
        """Switch statement"""
        children = node.get("inner", [])
        if len(children) < 2:
            return ""
        
        cond = self.visit(children[0])
        body = self.visit(children[1])
        return f"switch ({cond}) {body}"
    
    def visit_CaseStmt(self, node: Dict[str, Any]) -> str:
        """Case label"""
        children = node.get("inner", [])
        if len(children) < 2:
            return ""
        
        value = self.visit(children[0])
        stmt = self.visit(children[1])
        return f"case {value}:\n{self.get_indent()}{stmt}"
    
    def visit_DefaultStmt(self, node: Dict[str, Any]) -> str:
        """Default label"""
        children = self.visit_children(node)
        stmt = " ".join(filter(None, children))
        return f"default:\n{self.get_indent()}{stmt}"
    
    # === Expressions ===
    def visit_BinaryOperator(self, node: Dict[str, Any]) -> str:
        """Binary operators like +, -, *, ==, etc."""
        opcode = node.get("opcode", "?")
        children = node.get("inner", [])
        
        if len(children) >= 2:
            left = self.visit(children[0])
            right = self.visit(children[1])
            return f"{left} {opcode} {right}"
        
        return ""
    
    def visit_UnaryOperator(self, node: Dict[str, Any]) -> str:
        """Unary operators like ++, --, !, &, *, etc."""
        opcode = node.get("opcode", "?")
        is_postfix = node.get("isPostfix", False)
        
        children = self.visit_children(node)
        operand = " ".join(filter(None, children))
        
        if is_postfix:
            return f"{operand}{opcode}"
        else:
            return f"{opcode}{operand}"
    
    def visit_CallExpr(self, node: Dict[str, Any]) -> str:
        """Function call"""
        children = node.get("inner", [])
        if not children:
            return ""
        
        # First child is the function being called
        func = self.visit(children[0])
        
        # Rest are arguments
        args = [self.visit(child) for child in children[1:]]
        args_str = ", ".join(filter(None, args))
        
        return f"{func}({args_str})"
    
    def visit_DeclRefExpr(self, node: Dict[str, Any]) -> str:
        """Reference to a declared variable/function"""
        ref_decl = node.get("referencedDecl", {})
        
        # First try to get name from the referencedDecl object itself
        name = ref_decl.get("name", "")
        
        # If not found, lookup by ID in our map
        if not name:
            ref_id = ref_decl.get("id", "")
            if ref_id and ref_id in self.decl_map:
                name = self.decl_map[ref_id]["name"]
        
        # Last resort: check this node itself
        if not name:
            name = node.get("name", "")
        
        return name
    
    def visit_IntegerLiteral(self, node: Dict[str, Any]) -> str:
        """Integer constant"""
        return node.get("value", "0")
    
    def visit_FloatingLiteral(self, node: Dict[str, Any]) -> str:
        """Floating point constant"""
        return node.get("value", "0.0")
    
    def visit_StringLiteral(self, node: Dict[str, Any]) -> str:
        """String constant"""
        value = node.get("value", '""')
        # Value already includes quotes, so return as-is
        if value.startswith('"') and value.endswith('"'):
            return value
        return f'"{value}"'
    
    def visit_CharacterLiteral(self, node: Dict[str, Any]) -> str:
        """Character constant"""
        value = node.get("value", "0")
        return f"'{chr(int(value))}'"
    
    def visit_ParenExpr(self, node: Dict[str, Any]) -> str:
        """Parenthesized expression"""
        children = self.visit_children(node)
        expr = " ".join(filter(None, children))
        return f"({expr})"
    
    def visit_ImplicitCastExpr(self, node: Dict[str, Any]) -> str:
        """Implicit cast - usually transparent"""
        children = self.visit_children(node)
        return " ".join(filter(None, children))
    
    def visit_CStyleCastExpr(self, node: Dict[str, Any]) -> str:
        """C-style cast"""
        cast_type = node.get("type", {}).get("qualType", "int")
        children = self.visit_children(node)
        expr = " ".join(filter(None, children))
        return f"({cast_type}){expr}"
    
    def visit_ArraySubscriptExpr(self, node: Dict[str, Any]) -> str:
        """Array subscript []"""
        children = node.get("inner", [])
        if len(children) >= 2:
            array = self.visit(children[0])
            index = self.visit(children[1])
            return f"{array}[{index}]"
        return ""
    
    def visit_MemberExpr(self, node: Dict[str, Any]) -> str:
        """Struct/union member access"""
        is_arrow = node.get("isArrow", False)
        member_name = node.get("name", "")
        
        children = self.visit_children(node)
        base = " ".join(filter(None, children))
        
        op = "->" if is_arrow else "."
        return f"{base}{op}{member_name}"
    
    def visit_UnaryExprOrTypeTraitExpr(self, node: Dict[str, Any]) -> str:
        """sizeof, alignof, etc."""
        name = node.get("name", "sizeof")
        
        # Try to get the argument type or expression
        arg_type = node.get("argType", {}).get("qualType", "")
        if arg_type:
            return f"{name}({arg_type})"
        
        # Otherwise visit children
        children = self.visit_children(node)
        arg = " ".join(filter(None, children))
        return f"{name}({arg})" if arg else f"{name}"
    
    def visit_ConditionalOperator(self, node: Dict[str, Any]) -> str:
        """Ternary operator ? :"""
        children = node.get("inner", [])
        if len(children) >= 3:
            cond = self.visit(children[0])
            true_expr = self.visit(children[1])
            false_expr = self.visit(children[2])
            return f"{cond} ? {true_expr} : {false_expr}"
        return ""
    
    def visit_CompoundAssignOperator(self, node: Dict[str, Any]) -> str:
        """Compound assignment like +=, -=, etc."""
        opcode = node.get("opcode", "?=")
        children = node.get("inner", [])
        if len(children) >= 2:
            left = self.visit(children[0])
            right = self.visit(children[1])
            return f"{left} {opcode} {right}"
        return ""
    
    # === Attributes (usually skip) ===
    def visit_NoThrowAttr(self, node: Dict[str, Any]) -> str:
        return ""
    
    def visit_NonNullAttr(self, node: Dict[str, Any]) -> str:
        return ""
    
    def visit_ConstAttr(self, node: Dict[str, Any]) -> str:
        return ""
    
    def visit_AlwaysInlineAttr(self, node: Dict[str, Any]) -> str:
        return ""
    
    def visit_RestrictAttr(self, node: Dict[str, Any]) -> str:
        return ""
    
    def visit_UsedAttr(self, node: Dict[str, Any]) -> str:
        return ""


def main():
    if len(sys.argv) < 2:
        print("Usage: python ast_to_c.py <ast.json> [output.c]")
        sys.exit(1)
    
    input_file = sys.argv[1]
    output_file = sys.argv[2] if len(sys.argv) > 2 else None
    
    # Load JSON
    print(f"Loading {input_file}...")
    with open(input_file, 'r', encoding='utf-8') as f:
        ast_json = json.load(f)
    
    # Convert to C
    print("Building declaration map...")
    converter = ASTToC()
    converter.build_decl_map(ast_json)
    print(f"Found {len(converter.decl_map)} declarations")
    
    print("Converting AST to C code...")
    c_code = converter.visit(ast_json)
    
    # Output
    if output_file:
        with open(output_file, 'w', encoding='utf-8') as f:
            f.write(c_code)
        print(f"Written to {output_file}")
    else:
        print("\n" + "="*80)
        print(c_code)
        print("="*80)


if __name__ == "__main__":
    main()
