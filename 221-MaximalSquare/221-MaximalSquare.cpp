// Last updated: 12/23/2026, 10:56:50 PM
class Solution {
public:
    int solve(int i, int j, vector<vector<char>>& matrix,
              vector<vector<int>>& dp) {

        int n = matrix.size();
        int m = matrix[0].size();

        // Out of bounds
        if (i >= n || j >= m)
            return 0;

        // Already calculated
        if (dp[i][j] != -1)
            return dp[i][j];

        // Current cell is 0
        if (matrix[i][j] == '0')
            return dp[i][j] = 0;

        int right = solve(i, j + 1, matrix, dp);
        int down = solve(i + 1, j, matrix, dp);
        int diagonal = solve(i + 1, j + 1, matrix, dp);

        return dp[i][j] = 1 + min({right, down, diagonal});
    }

    int maximalSquare(vector<vector<char>>& matrix) {

        int n = matrix.size();
        int m = matrix[0].size();

        vector<vector<int>> dp(n, vector<int>(m, -1));

        int ans = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                ans = max(ans, solve(i, j, matrix, dp));
            }
        }

        return ans * ans;
    }
};