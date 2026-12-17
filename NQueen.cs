
using System;

class NQueens
{
    static int[,] board = new int[100, 100];

    // Check whether placing a queen is safe
    static bool IsSafe(int row, int col, int n)
    {
        // Check same column
        for (int i = 0; i < row; i++)
        {
            if (board[i, col] == 1)
                return false;
        }

        // Check upper-left diagonal
        for (int i = row - 1, j = col - 1;
             i >= 0 && j >= 0; i--, j--)
        {
            if (board[i, j] == 1)
                return false;
        }

        // Check upper-right diagonal
        for (int i = row - 1, j = col + 1;
             i >= 0 && j < n; i--, j++)
        {
            if (board[i, j] == 1)
                return false;
        }

        return true;
    }

    // Solve using Backtracking
    static bool SolveNQueen(int row, int n)
    {
        // All queens are placed
        if (row == n)
            return true;

        for (int col = 0; col < n; col++)
        {
            if (IsSafe(row, col, n))
            {
                board[row, col] = 1;

                if (SolveNQueen(row + 1, n))
                    return true;

                // Backtracking
                board[row, col] = 0;
            }
        }

        return false;
    }

    static void Main()
    {
        Console.Write("Enter the value of N: ");
        int n = Convert.ToInt32(Console.ReadLine());

        if (n < 1 || n > 100)
        {
            Console.WriteLine("Invalid N");
            return;
        }

        if (SolveNQueen(0, n))
        {
            Console.WriteLine("\nSolution:");

            for (int i = 0; i < n; i++)
            {
                for (int j = 0; j < n; j++)
                {
                    if (board[i, j] == 1)
                        Console.Write(" Q ");
                    else
                        Console.Write(" . ");
                }

                Console.WriteLine();
            }
        }
        else
        {
            Console.WriteLine("No solution exists!");
        }
    }
}
