
import java.util.Scanner;

public class NQueens {

    static int[][] board = new int[100][100];

    // Check whether placing a queen is safe
    static boolean isSafe(int row, int col, int n) {

        // Check same column
        for (int i = 0; i < row; i++) {
            if (board[i][col] == 1)
                return false;
        }

        // Check upper-left diagonal
        for (int i = row - 1, j = col - 1;
             i >= 0 && j >= 0; i--, j--) {
            if (board[i][j] == 1)
                return false;
        }

        // Check upper-right diagonal
        for (int i = row - 1, j = col + 1;
             i >= 0 && j < n; i--, j++) {
            if (board[i][j] == 1)
                return false;
        }

        return true;
    }

    // Solve using Backtracking
    static boolean solveNQueen(int row, int n) {

        // All queens are placed
        if (row == n)
            return true;

        for (int col = 0; col < n; col++) {

            if (isSafe(row, col, n)) {

                board[row][col] = 1;

                if (solveNQueen(row + 1, n))
                    return true;

                // Backtracking
                board[row][col] = 0;
            }
        }

        return false;
    }

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        System.out.print("Enter the value of N: ");
        int n = sc.nextInt();

        if (n < 1 || n > 100) {
            System.out.println("Invalid N");
            sc.close();
            return;
        }

        if (solveNQueen(0, n)) {

            System.out.println("\nSolution:");

            for (int i = 0; i < n; i++) {
                for (int j = 0; j < n; j++) {

                    if (board[i][j] == 1)
                        System.out.print(" Q ");
                    else
                        System.out.print(" . ");
                }

                System.out.println();
            }

        } else {
            System.out.println("No solution exists!");
        }

        sc.close();
    }
}
