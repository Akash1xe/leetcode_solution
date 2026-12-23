// Last updated: 12/23/2026, 10:36:54 PM
class Solution {
public:
    int maxProductPath(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        long long MOD = 1e9 + 7;

        // DP tables to store max and min products at each cell
        // We use long long to prevent overflow during calculation
        vector<vector<long long>> max_dp(m, vector<long long>(n));
        vector<vector<long long>> min_dp(m, vector<long long>(n));

        // Initial position
        max_dp[0][0] = min_dp[0][0] = grid[0][0];

        // Fill first column (can only come from above)
        for (int i = 1; i < m; i++) {
            max_dp[i][0] = min_dp[i][0] = max_dp[i - 1][0] * grid[i][0];
        }

        // Fill first row (can only come from the left)
        for (int j = 1; j < n; j++) {
            max_dp[0][j] = min_dp[0][j] = max_dp[0][j - 1] * grid[0][j];
        }

        // Fill the rest of the grid
        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                long long curr = grid[i][j];
                
                // Potential products from top and left neighbors
                long long a = max_dp[i - 1][j] * curr;
                long long b = min_dp[i - 1][j] * curr;
                long long c = max_dp[i][j - 1] * curr;
                long long d = min_dp[i][j - 1] * curr;

                max_dp[i][j] = max({a, b, c, d});
                min_dp[i][j] = min({a, b, c, d});
            }
        }

        long long result = max_dp[m - 1][n - 1];
        
        // If the best product is negative, return -1 as per instructions
        return (result < 0) ? -1 : result % MOD;
    }
};