// Last updated: 12/23/2026, 10:49:17 PM
class Solution {
public:

    int findLongestChain(vector<vector<int>>& pairs) {

        sort(pairs.begin(), pairs.end());

        int n = pairs.size();

        // dp[i][prev + 1]
        // i    = current index
        // prev = previously selected index
        vector<vector<int>> dp(
            n + 1,
            vector<int>(n + 1, 0)
        );

        for (int i = n - 1; i >= 0; i--) {

            for (int prev = i - 1; prev >= -1; prev--) {

                // Option 1: Skip current pair
                int skip = dp[i + 1][prev + 1];

                int take = 0;

                // Option 2: Take current pair
                if (prev == -1 ||
                    pairs[i][0] > pairs[prev][1]) {

                    take = 1 + dp[i + 1][i + 1];
                }

                dp[i][prev + 1] = max(take, skip);
            }
        }

        // solve(0, -1)
        return dp[0][0];
    }
};