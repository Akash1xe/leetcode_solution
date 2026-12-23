// Last updated: 12/23/2026, 10:43:46 PM
class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {

        // HashMap to store the frequency of each remainder
        unordered_map<int, int> mpp;

        // Base case: remainder 0 has occurred once (empty prefix)
        mpp[0] = 1;

        // Stores the running prefix sum
        int prefix = 0;

        // Stores the total number of valid subarrays
        int ans = 0;

        // Traverse every element in the array
        for (int num : nums) {

            // Update the prefix sum
            prefix += num;

            // Find the remainder when prefix sum is divided by k
            int remainder = prefix % k;

            // Convert negative remainder into a positive remainder
            if (remainder < 0)
                remainder += k;

            // If this remainder has appeared before,
            // all those previous prefixes form valid subarrays
            ans += mpp[remainder];

            // Record that this remainder has now appeared one more time
            mpp[remainder]++;
        }

        // Return the total count of subarrays divisible by k
        return ans;
    }
};