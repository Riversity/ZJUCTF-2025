import argparse
import json
from functools import lru_cache
from typing import List, Tuple, Set, Optional


Board = List[List[int]]


def compute_row_sum(board: Board) -> int:
    s = 0
    for row in board:
        prod = 1
        for v in row:
            prod *= v
        s += prod
    return s


def compute_col_sum(board: Board) -> int:
    s = 0
    for c in range(4):
        prod = 1
        for r in range(4):
            prod *= board[r][c]
        s += prod
    return s


def serialize(board: Board) -> Tuple[int, ...]:
    return tuple(board[r][c] for r in range(4) for c in range(4))


def empty_cells(board: Board) -> List[Tuple[int, int]]:
    cells = []
    for r in range(4):
        for c in range(4):
            if board[r][c] == 0:
                cells.append((r, c))
    return cells


def terminal_value(board: Board, maximizing_side: str) -> int:
    row_sum = compute_row_sum(board)
    col_sum = compute_col_sum(board)
    if maximizing_side == 'row':
        return row_sum - col_sum
    else:
        return col_sum - row_sum


def apply_move(board: Board, r: int, c: int, n: int) -> Board:
    new_board = [row[:] for row in board]
    new_board[r][c] = n
    return new_board


def order_moves(board: Board, cells: List[Tuple[int, int]], remaining: Set[int]) -> List[Tuple[int, int, int]]:
    # Simple heuristic: prioritize center cells and large numbers for 'row', small for 'col'
    center_priority = {(1, 1), (1, 2), (2, 1), (2, 2)}
    scored = []
    for (r, c) in cells:
        for n in remaining:
            score = 0
            if (r, c) in center_priority:
                score += 2
            # Encourage spreading extremes: difference from median ~8.5
            score += abs(n - 8.5) * 0.1
            scored.append((score, r, c, n))
    scored.sort(reverse=True)
    return [(r, c, n) for score, r, c, n in scored]


@lru_cache(maxsize=None)
def alphabeta_cached(serial: Tuple[int, ...], remaining_tuple: Tuple[int, ...], side_to_move: str, maximizing_side: str, alpha: int, beta: int) -> Tuple[int, Optional[Tuple[int, int, int]]]:
    board = [list(serial[i*4:(i+1)*4]) for i in range(4)]
    remaining = set(remaining_tuple)
    empties = empty_cells(board)
    if not remaining or not empties:
        return terminal_value(board, maximizing_side), None

    maximizing = (side_to_move == maximizing_side)
    best_move = None
    if maximizing:
        value = -10**18
        for r, c, n in order_moves(board, empties, remaining):
            new_board = apply_move(board, r, c, n)
            new_serial = serialize(new_board)
            new_remaining = tuple(sorted(remaining - {n}))
            next_side = 'row' if side_to_move == 'col' else 'col'
            child_value, _ = alphabeta_cached(new_serial, new_remaining, next_side, maximizing_side, alpha, beta)
            if child_value > value:
                value = child_value
                best_move = (r, c, n)
            alpha = max(alpha, value)
            if beta <= alpha:
                break
        return value, best_move
    else:
        value = 10**18
        for r, c, n in order_moves(board, empties, remaining):
            new_board = apply_move(board, r, c, n)
            new_serial = serialize(new_board)
            new_remaining = tuple(sorted(remaining - {n}))
            next_side = 'row' if side_to_move == 'col' else 'col'
            child_value, _ = alphabeta_cached(new_serial, new_remaining, next_side, maximizing_side, alpha, beta)
            if child_value < value:
                value = child_value
                best_move = (r, c, n)
            beta = min(beta, value)
            if beta <= alpha:
                break
        return value, best_move


def solve(board: Board, chosen_side: str, side_to_move: str) -> Tuple[int, Tuple[int, int, int]]:
    present = {v for row in board for v in row if v != 0}
    remaining = tuple(sorted(set(range(1, 17)) - present))
    value, move = alphabeta_cached(serialize(board), remaining, side_to_move, chosen_side, -10**18, 10**18)
    if move is None:
        raise ValueError("No move found (terminal state?)")
    return value, move


def simulate_optimal_game(board: Board, chosen_side: str, starting_side: str) -> None:
    serial = serialize(board)
    present = {v for v in serial if v != 0}
    remaining = tuple(sorted(set(range(1, 17)) - present))
    side_to_move = starting_side
    current_board = [row[:] for row in board]
    while True:
        empties = empty_cells(current_board)
        if not empties:
            break
        remaining_now = tuple(sorted(set(range(1, 17)) - {v for row in current_board for v in row if v != 0}))
        value, move = alphabeta_cached(serialize(current_board), remaining_now, side_to_move, chosen_side, -10**18, 10**18)
        if move is None:
            break
        r, c, n = move
        current_board[r][c] = n
        print(f"{side_to_move} plays: ({r},{c}) <- {n}; position value={value}")
        side_to_move = 'row' if side_to_move == 'col' else 'col'
    row_sum = compute_row_sum(current_board)
    col_sum = compute_col_sum(current_board)
    print("Final board:")
    for row in current_board:
        print(row)
    print(f"Row sum={row_sum} Col sum={col_sum}")
    if chosen_side == 'row':
        print("Result:", "WIN" if row_sum > col_sum else "LOSS")
    else:
        print("Result:", "WIN" if col_sum > row_sum else "LOSS")


def main():
    parser = argparse.ArgumentParser(description="Solve Numbers And Numbers game optimally.")
    parser.add_argument('--board', type=str, help='JSON array 4x4, zeros for empty', required=True)
    parser.add_argument('--chosen-side', choices=['row', 'col'], required=True)
    parser.add_argument('--side-to-move', choices=['row', 'col'], required=True, help='Whose turn in given position')
    parser.add_argument('--simulate', action='store_true', help='Simulate full optimal play')
    args = parser.parse_args()

    board = json.loads(args.board)
    value, move = solve(board, args.chosen_side, args.side_to_move)
    r, c, n = move
    print(json.dumps({"value": value, "move": {"r": r, "c": c, "n": n}}))
    if args.simulate:
        simulate_optimal_game(board, args.chosen_side, args.side_to_move)


if __name__ == '__main__':
    main()
