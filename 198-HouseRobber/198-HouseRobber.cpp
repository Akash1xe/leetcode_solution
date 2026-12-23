// Last updated: 12/23/2026, 10:57:54 PM
class Solution {
public:
    int rob(vector<int>& nums) {

        int n = nums.size();

        // Base case
        if (n == 1)
            return nums[0];

        // dp[i] = maximum money we can rob
        // from houses 0 to i
        vector<int> dp(n, 0);

        dp[0] = nums[0];

        // For house 1, choose the better of house 0 and house 1
        dp[1] = max(nums[0], nums[1]);

        // Fill the dp array from left to right
        for (int i = 2; i < n; i++) {

            // Pick current house
            int pick = nums[i] + dp[i - 2];

            // Don't pick current house
            int notPick = dp[i - 1];

            dp[i] = max(pick, notPick);
        }

        return dp[n - 1];
    }
};