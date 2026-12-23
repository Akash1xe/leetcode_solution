// Last updated: 12/23/2026, 10:32:00 PM
class Solution {
public:
    vector<long long> minOperations(vector<int>& nums, vector<int>& queries) {

        // Sort the array
        sort(nums.begin(), nums.end());

        int n = nums.size();

        // Prefix sum array
        vector<long long> prefix(n);

        prefix[0] = nums[0];

        for (int i = 1; i < n; i++)
            prefix[i] = prefix[i - 1] + nums[i];

        long long totalSum = prefix[n - 1];

        vector<long long> ans;

        for (int q : queries) {

            // First index where nums[idx] >= q
            int idx = lower_bound(nums.begin(), nums.end(), q) - nums.begin();

            // Sum of left part
            long long leftSum = (idx == 0) ? 0 : prefix[idx - 1];

            // Sum of right part
            long long rightSum = totalSum - leftSum;

            // Cost to increase left part
            long long leftCost = 1LL * q * idx - leftSum;

            // Cost to decrease right part
            long long rightCost = rightSum - 1LL * q * (n - idx);

            ans.push_back(leftCost + rightCost);
        }

        return ans;
    }
};