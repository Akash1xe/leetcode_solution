// Last updated: 12/23/2026, 10:50:01 PM
class Solution {
public:

    int mod = 1e9 + 7;

    int solve(int row, int col, int moves,
              int m, int n,
              vector<vector<vector<int>>>& dp) {

        if(row < 0 || row >= m || col < 0 || col >= n)
            return 1;

        if(moves == 0)
            return 0;

        if(dp[row][col][moves] != -1)
            return dp[row][col][moves];

        long long ans = 0;

        ans += solve(row - 1, col, moves - 1, m, n, dp);
        ans += solve(row + 1, col, moves - 1, m, n, dp);
        ans += solve(row, col - 1, moves - 1, m, n, dp);
        ans += solve(row, col + 1, moves - 1, m, n, dp);

        return dp[row][col][moves] = ans % mod;
    }

    int findPaths(int m, int n, int maxMove,
                  int startRow, int startColumn) {

        vector<vector<vector<int>>> dp(
            m,
            vector<vector<int>>(
                n,
                vector<int>(maxMove + 1, -1)
            )
        );

        return solve(startRow, startColumn,
                     maxMove, m, n, dp);
    }
};