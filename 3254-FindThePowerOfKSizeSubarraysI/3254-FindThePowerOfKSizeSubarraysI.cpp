// Last updated: 12/23/2026, 10:30:56 PM

class Solution {
public:
    vector<int> resultsArray(vector<int>& nums, int k) {

        int n = nums.size();

        vector<int> ans(n - k + 1, -1);

        int cnt = 1;

        for (int j = 0; j < n; j++) {

            // Check consecutive increasing elements
            if (j > 0 && nums[j] == nums[j - 1] + 1) {
                cnt++;
            } else {
                cnt = 1;
            }

            // Window size becomes k
            if (j >= k - 1) {

                if (cnt >= k) {
                    ans[j - k + 1] = nums[j];
                }
            }
        }

        return ans;
    }
};
