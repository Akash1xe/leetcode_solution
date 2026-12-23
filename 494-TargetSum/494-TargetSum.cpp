// Last updated: 12/23/2026, 10:51:45 PM
class Solution {
public:
    int solve(int ind, int sum, int target, int offset,
              vector<int>& nums, vector<vector<int>>& dp) {

        if (ind == nums.size()) {
            return sum == target ? 1 : 0;
        }

        if (dp[ind][sum + offset] != -1) {
            return dp[ind][sum + offset];
        }

        int plus = solve(ind + 1, sum + nums[ind],
                         target, offset, nums, dp);

        int minus = solve(ind + 1, sum - nums[ind],
                          target, offset, nums, dp);

        return dp[ind][sum + offset] = plus + minus;
    }

    int findTargetSumWays(vector<int>& nums, int target) {

        int n = nums.size();
        int totalSum = accumulate(nums.begin(), nums.end(), 0);

        if (target < -totalSum || target > totalSum) {
            return 0;
        }

        vector<vector<int>> dp(
            n, vector<int>(2 * totalSum + 1, -1)
        );

        return solve(0, 0, target, totalSum, nums, dp);
    }
};