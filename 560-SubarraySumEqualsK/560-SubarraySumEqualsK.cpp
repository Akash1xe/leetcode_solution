// Last updated: 12/23/2026, 10:50:20 PM


class Solution {
public:
    int subarraySum(std::vector<int>& nums, int k) {
        int n = nums.size();
        unordered_map<int, int> mpp;
        int PreSum = 0;
        int cnt = 0;

        // Initialize the map with 0 sum occurring once
        mpp[0] = 1;

        for (int i = 0; i < n; i++) {
            PreSum += nums[i]; // Compute prefix sum
            int remove = PreSum - k;

            // If the required prefix sum exists, add its frequency to the count
            if (mpp.find(remove) != mpp.end()) {
                cnt += mpp[remove];
            }

            // Update the frequency of the current prefix sum
            mpp[PreSum]++;
        }

        return cnt;
    }
};