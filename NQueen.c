
#include <stdio.h>

#define MAX 100

int board[MAX][MAX];

int isSafe(int row, int col, int n)
{
    int i, j;

    // Check same column
    for (i = 0; i < row; i++)
    {
        if (board[i][col] == 1)
            return 0;
    }

    // Check upper-left diagonal
    for (i = row - 1, j = col - 1;
         i >= 0 && j >= 0; i--, j--)
    {
        if (board[i][j] == 1)
            return 0;
    }

    // Check upper-right diagonal
    for (i = row - 1, j = col + 1;
         i >= 0 && j < n; i--, j++)
    {
        if (board[i][j] == 1)
            return 0;
    }

    return 1;
}

int solveNQueen(int row, int n)
{
    int col;

    // All queens placed
    if (row == n)
        return 1;

    // Try every column
    for (col = 0; col < n; col++)
    {
        if (isSafe(row, col, n))
        {
            board[row][col] = 1;

            if (solveNQueen(row + 1, n))
                return 1;

            // Backtracking
            board[row][col] = 0;
        }
    }

    return 0;
}

int main()
{
    int n, i, j;

    printf("Enter board size: ");
    scanf("%d", &n);

    if (n < 1 || n > MAX)
    {
        printf("Invalid board size!");
        return 0;
    }

    if (solveNQueen(0, n))
    {
        printf("\nSolution:\n");

        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
            {
                if (board[i][j] == 1)
                    printf(" Q ");
                else
                    printf(" . ");
            }
            printf("\n");
        }
    }
    else
    {
        printf("No solution exists!");
    }

    return 0;
}
