// Last updated: 12/23/2026, 10:55:23 PM
class Solution {
public:
    int numSquares(int n) {

        // dp[i] = minimum number of perfect squares
        // needed to make the number i
        vector<int> dp(n + 1, INT_MAX);

        // Base case:
        // To make 0, we need 0 perfect squares
        dp[0] = 0;

        // Calculate answer for every number from 1 to n
        for (int i = 1; i <= n; i++) {

            // Try every perfect square:
            // 1, 4, 9, 16, ...
            for (int j = 1; j * j <= i; j++) {

                // j*j is the perfect square we are choosing
                //
                // 1 + dp[i - j*j]
                // 1  -> the current perfect square j*j
                // dp -> minimum squares needed for the remaining value
                dp[i] = min(
                    dp[i],
                    1 + dp[i - j * j]
                );
            }
        }

        // dp[n] contains the minimum number
        // of perfect squares needed to make n
        return dp[n];
    }
};