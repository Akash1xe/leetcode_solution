// Last updated: 12/23/2026, 10:38:05 PM
class Solution {
public:
    int cherryPickup(vector<vector<int>>& grid) {

        int m = grid.size();       // rows
        int n = grid[0].size();    // columns

        // dp[row][robot1_col][robot2_col]
        vector<vector<vector<int>>> dp(
            m,
            vector<vector<int>>(
                n,
                vector<int>(n, 0)
            )
        );

        // Base case: last row
        for (int j1 = 0; j1 < n; j1++) {

            for (int j2 = 0; j2 < n; j2++) {

                // Both robots on same cell
                if (j1 == j2) {
                    dp[m - 1][j1][j2] = grid[m - 1][j1];
                }

                // Robots on different cells
                else {
                    dp[m - 1][j1][j2] =
                        grid[m - 1][j1] +
                        grid[m - 1][j2];
                }
            }
        }

        // Start from second-last row
        // and move towards row 0
        for (int i = m - 2; i >= 0; i--) {

            for (int j1 = 0; j1 < n; j1++) {

                for (int j2 = 0; j2 < n; j2++) {

                    int maxi = -1e8;

                    // Robot 1 movement
                    for (int dj1 = -1; dj1 <= 1; dj1++) {

                        // Robot 2 movement
                        for (int dj2 = -1; dj2 <= 1; dj2++) {

                            int value;

                            // Current cherries
                            if (j1 == j2) {
                                value = grid[i][j1];
                            }
                            else {
                                value = grid[i][j1]
                                      + grid[i][j2];
                            }

                            // Check next positions
                            if (j1 + dj1 >= 0 &&
                                j1 + dj1 < n &&
                                j2 + dj2 >= 0 &&
                                j2 + dj2 < n) {

                                value += dp[i + 1]
                                           [j1 + dj1]
                                           [j2 + dj2];
                            }
                            else {
                                value += -1e8;
                            }

                            maxi = max(maxi, value);
                        }
                    }

                    dp[i][j1][j2] = maxi;
                }
            }
        }

        // Robot 1 starts at (0,0)
        // Robot 2 starts at (0,n-1)
        return dp[0][0][n - 1];
    }
};