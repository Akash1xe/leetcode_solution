// Last updated: 12/23/2026, 10:57:10 PM
class Solution {
public:

    // Normal House Robber tabulation
    // Solve houses from start to end
    int solve(vector<int>& nums, int start, int end) {

        // Only one house
        if (start == end)
            return nums[start];

        vector<int> dp(end + 1, 0);

        // Base case
        dp[start] = nums[start];

        // For the second house
        dp[start + 1] = max(nums[start], nums[start + 1]);

        // Fill DP from left to right
        for (int i = start + 2; i <= end; i++) {

            // Pick current house
            int pick = nums[i] + dp[i - 2];

            // Don't pick current house
            int notPick = dp[i - 1];

            dp[i] = max(pick, notPick);
        }

        return dp[end];
    }

    int rob(vector<int>& nums) {

        int n = nums.size();

        // Only one house
        if (n == 1)
            return nums[0];

        // Case 1:
        // Don't rob the last house
        // Houses: 0 -> n-2
        int case1 = solve(nums, 0, n - 2);

        // Case 2:
        // Don't rob the first house
        // Houses: 1 -> n-1
        int case2 = solve(nums, 1, n - 1);

        return max(case1, case2);
    }
};