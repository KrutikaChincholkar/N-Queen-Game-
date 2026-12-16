
#include <iostream>
using namespace std;

#define MAX 100

int board[MAX][MAX] = {0};

// Check whether placing a queen is safe
bool isSafe(int row, int col, int n) {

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

// Solve N-Queens using backtracking
bool solveNQueen(int row, int n) {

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

int main() {

    int n;
    cout << "Enter the value of N: ";
    cin >> n;

    if (n < 1 || n > MAX) {
        cout << "Invalid N";
        return 0;
    }

    if (solveNQueen(0, n)) {

        cout << "\nSolution:\n";

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (board[i][j] == 1)
                    cout << " Q ";
                else
                    cout << " . ";
            }
            cout << endl;
        }

    } else {
        cout << "No solution exists!";
    }

    return 0;
}
