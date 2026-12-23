// Last updated: 12/23/2026, 11:04:24 PM
class Solution {
public:
    int uniquePaths(int m, int n) {

        vector<vector<int>> dp(n, vector<int>(m, 0));

        // First column
        for (int i = 0; i < n; i++) {
            dp[i][0] = 1;
        }

        // First row
        for (int i = 0; i < m; i++) {
            dp[0][i] = 1;
        }

        // Remaining cells
        for (int i = 1; i < n; i++) {
            for (int j = 1; j < m; j++) {

                dp[i][j] = dp[i - 1][j] + dp[i][j - 1];
            }
        }

        return dp[n - 1][m - 1];
    }
};