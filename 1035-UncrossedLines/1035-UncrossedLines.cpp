// Last updated: 12/23/2026, 10:42:34 PM
class Solution {
public:
    int solve(vector<int>& nums1, vector<int>& nums2,
              int ind1, int ind2, vector<vector<int>>& dp) {

        // Base case
        if (ind1 < 0 || ind2 < 0)
            return 0;

        // Already calculated
        if (dp[ind1][ind2] != -1)
            return dp[ind1][ind2];

        // If elements match
        if (nums1[ind1] == nums2[ind2]) {

            return dp[ind1][ind2] =
                1 + solve(nums1, nums2, ind1 - 1, ind2 - 1, dp);

        } else {

            // Either skip nums1[ind1] or nums2[ind2]
            return dp[ind1][ind2] = max(
                solve(nums1, nums2, ind1 - 1, ind2, dp),
                solve(nums1, nums2, ind1, ind2 - 1, dp)
            );
        }
    }

    int maxUncrossedLines(vector<int>& nums1, vector<int>& nums2) {

        int n = nums1.size();
        int m = nums2.size();

        // dp[i][j] = answer for nums1[0...i] and nums2[0...j]
        vector<vector<int>> dp(n, vector<int>(m, -1));

        return solve(nums1, nums2, n - 1, m - 1, dp);
    }
};