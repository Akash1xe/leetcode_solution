// Last updated: 12/23/2026, 10:41:32 PM
class Solution {
public:

    int solve(int i, int j, vector<vector<int>>& grid,
              vector<vector<int>>& dp) {

        // Base case
        if (i == 0)
            return grid[0][j];

        // Already calculated
        if (dp[i][j] != 1e9)
            return dp[i][j];

        int n = grid.size();
        int mini = 1e9;

        // Check all columns in the previous row
        for (int k = 0; k < n; k++) {

            if (k != j) {
                mini = min(mini, solve(i - 1, k, grid, dp));
            }
        }

        return dp[i][j] = grid[i][j] + mini;
    }

    int minFallingPathSum(vector<vector<int>>& grid) {

        int n = grid.size();

        vector<vector<int>> dp(n, vector<int>(n, 1e9));

        int ans = INT_MAX;

        // Try every column in the last row
        for (int j = 0; j < n; j++) {
            ans = min(ans, solve(n - 1, j, grid, dp));
        }

        return ans;
    }
};