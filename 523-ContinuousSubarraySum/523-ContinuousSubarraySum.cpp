// Last updated: 12/23/2026, 10:51:07 PM
class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {

        // Stores: remainder -> first index where this remainder appeared
        unordered_map<int, int> mpp;

        // Running Prefix Sum
        int prefix = 0;

        // Remainder 0 is assumed to occur before the array starts
        // This helps when a valid subarray starts from index 0.
        mpp[0] = -1;

        // Traverse the array
        for (int i = 0; i < nums.size(); i++) {

            // Update Prefix Sum
            prefix += nums[i];

            // Current Prefix Sum remainder
            int remainder = prefix % k;

            // Handle negative remainder
            if (remainder < 0) {
                remainder += k;
            }

            // If this remainder has appeared before
            if (mpp.count(remainder)) {

                // Length of subarray should be at least 2
                if (i - mpp[remainder] >= 2) {
                    return true;
                }

            } 
            else {

                // Store only the first occurrence of this remainder
                // because it gives the longest possible subarray.
                mpp[remainder] = i;
            }
        }

        // No valid subarray found
        return false;
    }
};

/*

======================== INTUITION ========================

Observation:

Suppose

PrefixSum(i) % k = PrefixSum(j) % k

where i < j.

Then,

PrefixSum(j) - PrefixSum(i)

is divisible by k.

That means the subarray

(i + 1 ... j)

has a sum that is divisible by k.


------------------------------------------------------------

Why store remainder instead of prefix sum?

We only care whether the difference of two prefix sums is
divisible by k.

Two prefix sums having the same remainder means their
difference is a multiple of k.

So storing remainders is enough.


------------------------------------------------------------

Why store only the first occurrence?

Suppose remainder 3 appears at

index = 2
index = 6

Keeping index 2 gives a longer subarray than replacing it
with index 6.

Therefore we never overwrite an existing remainder.


------------------------------------------------------------

Why initialize mpp[0] = -1?

Imagine the prefix sum at index i itself is divisible by k.

Then the valid subarray starts from index 0.

Example:

nums = [23, 2, 4]
k = 6

Prefix sums:

23 -> remainder 5
25 -> remainder 1
29 -> remainder 5

Or if remainder becomes 0 at index 2,

length = 2 - (-1) = 3

which correctly counts the subarray from index 0.


------------------------------------------------------------

Time Complexity:
O(n)

Space Complexity:
O(min(n, k))

============================================================

*/