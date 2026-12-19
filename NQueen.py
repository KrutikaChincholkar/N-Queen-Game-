
board = [[0 for _ in range(100)] for _ in range(100)]

# Check whether placing a queen is safe
def isSafe(row, col, n):

    # Check same column
    for i in range(row):
        if board[i][col] == 1:
            return False

    # Check upper-left diagonal
    i = row - 1
    j = col - 1

    while i >= 0 and j >= 0:
        if board[i][j] == 1:
            return False
        i -= 1
        j -= 1

    # Check upper-right diagonal
    i = row - 1
    j = col + 1

    while i >= 0 and j < n:
        if board[i][j] == 1:
            return False
        i -= 1
        j += 1

    return True


# Solve using Backtracking
def solveNQueen(row, n):

    # All queens are placed
    if row == n:
        return True

    for col in range(n):

        if isSafe(row, col, n):

            board[row][col] = 1

            if solveNQueen(row + 1, n):
                return True

            # Backtracking
            board[row][col] = 0

    return False


# Main program
n = int(input("Enter the value of N: "))

if n < 1 or n > 100:
    print("Invalid N")

elif solveNQueen(0, n):

    print("\nSolution:")

    for i in range(n):
        for j in range(n):
            if board[i][j] == 1:
                print(" Q ", end="")
            else:
                print(" . ", end="")

        print()

else:
    print("No solution exists!")
