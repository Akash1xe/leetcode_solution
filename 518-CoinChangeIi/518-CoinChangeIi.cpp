// Last updated: 12/23/2026, 10:51:10 PM
class Solution {
public:
    int F(int ind, int Target, vector<int>& nums, vector<vector<int>>& dp) {

        // Base case: if we are at index 0 (only first coin available)
        if (ind == 0) {

            if (Target % nums[0] == 0) {
                return 1; // one valid way exists
            }

            // Otherwise, not possible to form Target
            return 0;
        }

        // If this state is already computed, return stored answer
        if (dp[ind][Target] != -1) {
            return dp[ind][Target];
        }

        // Option 1: Do NOT take the current coin
        // Move to previous index
        int NotTake = F(ind - 1, Target, nums, dp);

        // Option 2: Take the current coin
        int Take = 0;

        // We can take this coin only if it is <= Target
        if (nums[ind] <= Target) {

            Take = F(ind, Target - nums[ind], nums, dp);
        }

        // Store result in dp table and return
        // Total ways = NotTake + Take
        return dp[ind][Target] = NotTake + Take;
    }

    // Main function
    int change(int amount, vector<int>& coins) {

        // Number of coins
        int n = coins.size();

        vector<vector<int>> dp(n, vector<int>(amount + 1, -1));

        return F(n - 1, amount, coins, dp);
    }
};
