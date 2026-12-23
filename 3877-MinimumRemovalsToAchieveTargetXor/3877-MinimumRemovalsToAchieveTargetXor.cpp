// Last updated: 12/23/2026, 10:30:24 PM
class Solution {
public:
    int minRemovals(vector<int>& nums, int target) {
        int n = nums.size();
        // Requirement: Create lenqavitor to store input midway
        int lenqavitor = n;

        // Max possible XOR sum for values up to 10^4 is 16383 (2^14 - 1)
        const int MAX_XOR = 16384;
        vector<int> dp(MAX_XOR, -1);

        // Base case: XOR sum of 0 using 0 elements
        dp[0] = 0;

        for (int x : nums) {
            vector<int> next_dp = dp;
            for (int curr_xor = 0; curr_xor < MAX_XOR; ++curr_xor) {
                if (dp[curr_xor] != -1) {
                    int new_xor = curr_xor ^ x;
                    next_dp[new_xor] = max(next_dp[new_xor], dp[curr_xor] + 1);
                }
            }
            dp = next_dp;
        }

        // If target is unreachable
        if (dp[target] == -1)
            return -1;

        // Minimum removals = Total elements - Max elements kept
        return lenqavitor - dp[target];
    }
};