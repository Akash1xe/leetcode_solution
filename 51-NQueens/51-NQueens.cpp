// Last updated: 12/23/2026, 11:04:56 PM
class Solution {
public:

    bool isSafe(int row, int col, vector<string>& board, int n) {

        // Check left side of current row
        for (int i = 0; i < col; i++) {
            if (board[row][i] == 'Q')
                return false;
        }

        // Check upper-left diagonal
        for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
            if (board[i][j] == 'Q')
                return false;
        }

        // Check lower-left diagonal
        for (int i = row, j = col; i < n && j >= 0; i++, j--) {
            if (board[i][j] == 'Q')
                return false;
        }

        return true;
    }

    void solve(int col, vector<string>& board,
               vector<vector<string>>& ans, int n) {

        // Base case
        if (col == n) {
            ans.push_back(board);
            return;
        }

        // Try placing queen in every row
        for (int row = 0; row < n; row++) {

            if (isSafe(row, col, board, n)) {

                // Place queen
                board[row][col] = 'Q';

                // Recursive call
                solve(col + 1, board, ans, n);

                // Backtrack
                board[row][col] = '.';
            }
        }
    }

    vector<vector<string>> solveNQueens(int n) {

        vector<vector<string>> ans;

        // Create board filled with '.'
        vector<string> board(n, string(n, '.'));

        solve(0, board, ans, n);

        return ans;
    }
};