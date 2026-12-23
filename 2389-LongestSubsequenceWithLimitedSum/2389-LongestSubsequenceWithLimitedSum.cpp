// Last updated: 12/23/2026, 10:32:54 PM
class Solution {
public:
    vector<int> answerQueries(vector<int>& nums, vector<int>& queries) {

        // Step 1: Sort the numbers so that we always pick the smallest values first.
        sort(nums.begin(), nums.end());

        // Step 2: Build prefix sums.
        // prefix[i] = sum of first (i + 1) smallest elements.
        for (int i = 1; i < nums.size(); i++) {
            nums[i] += nums[i - 1];
        }

        vector<int> ans;

        // Step 3: For each query, find the first prefix sum greater than query.
        for (int q : queries) {
            int len = upper_bound(nums.begin(), nums.end(), q) - nums.begin();
            ans.push_back(len);
        }

        return ans;
    }
};