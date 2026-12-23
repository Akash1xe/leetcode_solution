// Last updated: 12/23/2026, 10:36:26 PM
class Solution {
public:
    int maxAbsoluteSum(vector<int>& nums) {

        int ans = INT_MIN;

        // Stores the current prefix sum
        int prefix = 0;

        // Smallest prefix sum seen so far
        int min_prefix = 0;

        // Largest prefix sum seen so far
        int max_prefix = 0;

        for (int i = 0; i < nums.size(); i++) {

            // Update the running prefix sum
            prefix += nums[i];

            // Maximum positive subarray sum ending here
            ans = max(ans, abs(prefix - min_prefix));

            // Maximum negative subarray sum ending here
            ans = max(ans, abs(prefix - max_prefix));

            // Update the minimum prefix seen so far
            min_prefix = min(min_prefix, prefix);

            // Update the maximum prefix seen so far
            max_prefix = max(prefix, max_prefix);
        }

        return ans;
    }
};

/*
Intuition:

1. Let prefix be the sum of elements from index 0 to the current index.

2. Any subarray sum can be written as:
       prefix(current) - prefix(previous)

3. We need the maximum absolute subarray sum, i.e.,
       |prefix(current) - prefix(previous)|

4. The absolute difference becomes maximum when the previous prefix is
   either:
      - the smallest prefix seen so far, or
      - the largest prefix seen so far.

5. Therefore, for every current prefix:
      - Compare it with the minimum prefix to get the largest positive sum.
      - Compare it with the maximum prefix to get the largest negative sum
        (whose absolute value may be larger).

6. After processing the current prefix, update both the minimum and
   maximum prefixes for future subarrays.

Time Complexity: O(n)
Space Complexity: O(1)
*/