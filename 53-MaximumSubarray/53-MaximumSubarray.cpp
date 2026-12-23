// Last updated: 12/23/2026, 11:04:52 PM
class Solution {
public:
    int maxSubArray(vector<int>& nums) {

        // Stores the smallest prefix sum seen so far
        int min_prefix = 0;

        // Running prefix sum
        int prefix = 0;

        // Stores the maximum subarray sum
        int ans = INT_MIN;

        // Traverse the array
        for (int i = 0; i < nums.size(); i++) {

            // Update the current prefix sum
            prefix += nums[i];

            // Maximum subarray ending at current index
            // = Current Prefix - Smallest Prefix seen before
            ans = max(ans, prefix - min_prefix);

            // Update the smallest prefix for future subarrays
            min_prefix = min(min_prefix, prefix);
        }

        return ans;
    }
};

/*
Intuition (Prefix Sum + Minimum Prefix)

We know that the sum of any subarray can be written as:

    Subarray Sum = Current Prefix - Previous Prefix

For every index, the current prefix is fixed.
To make the subarray sum as large as possible, we should subtract
the smallest prefix seen before the current index.

So while traversing the array:

1. Maintain the running prefix sum.
2. Keep track of the minimum prefix encountered so far.
3. At every index, compute:
       Current Prefix - Minimum Prefix
   This gives the maximum subarray sum ending at the current index.
4. Update the answer with the maximum value found.
5. Finally, update the minimum prefix for future iterations.

Example:

nums = [2, -1, 3, -2, 4]

Prefix Sums:
2, 1, 4, 2, 6

At Prefix = 6,
Minimum Prefix before it = 1

Maximum Subarray Sum Ending Here
= 6 - 1
= 5

which corresponds to the subarray [3, -2, 4].

Time Complexity : O(n)
Space Complexity: O(1)
*/