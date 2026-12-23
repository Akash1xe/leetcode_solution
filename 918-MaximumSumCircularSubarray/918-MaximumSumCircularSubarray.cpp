// Last updated: 12/23/2026, 10:44:38 PM
class Solution {
public:
    int maxSubarraySumCircular(vector<int>& nums) {

        // Stores the sum of all elements in the array
        int total = 0;

        // Variables for finding the maximum subarray sum (Kadane's Algorithm)
        int curr_max = 0;
        int max_sum = nums[0];

        // Variables for finding the minimum subarray sum (Reverse Kadane)
        int curr_min = 0;
        int min_sum = nums[0];

        // Traverse the array once
        for (int x : nums) {

            // Either start a new maximum subarray from x
            // or extend the previous maximum subarray
            curr_max = max(x, curr_max + x);

            // Update the overall maximum subarray sum
            max_sum = max(max_sum, curr_max);

            // Either start a new minimum subarray from x
            // or extend the previous minimum subarray
            curr_min = min(x, curr_min + x);

            // Update the overall minimum subarray sum
            min_sum = min(min_sum, curr_min);

            // Calculate the total sum of the array
            total += x;
        }

        // If all elements are negative, the maximum subarray
        // is simply the largest (least negative) element.
        if (max_sum < 0) {
            return max_sum;
        }

        // Return the better of:
        // 1. Normal maximum subarray sum
        // 2. Circular maximum subarray sum
        return max(max_sum, total - min_sum);
    }
};

/*
==================================== INTUITION ====================================

This problem is an extension of Kadane's Algorithm.

In a circular array, the maximum subarray can occur in two different ways:

Case 1: Normal Maximum Subarray
--------------------------------
The maximum subarray does not wrap around the end of the array.
This is exactly the classic Kadane's Algorithm problem.

Example:
    [2, -1, 3]
Maximum Sum = 4


Case 2: Circular Maximum Subarray
----------------------------------
The maximum subarray wraps around the end of the array.

Example:
    [5, -3, 5]

The best circular subarray is:
    5 + 5 = 10

Instead of directly finding the wrapped subarray,
notice that we are actually excluding the minimum subarray.

Total Sum = 7
Minimum Subarray = -3

Circular Sum
= Total Sum - Minimum Subarray Sum
= 7 - (-3)
= 10


Algorithm:
----------
1. Use Kadane's Algorithm to find the maximum subarray sum.
2. Use Reverse Kadane's Algorithm to find the minimum subarray sum.
3. Calculate the total sum of the array.
4. Circular Maximum Sum = Total Sum - Minimum Subarray Sum.
5. Return the larger of:
       - Normal Maximum Sum
       - Circular Maximum Sum


Edge Case:
----------
If every element is negative,

Example:
    [-3, -2, -5]

Total Sum = -10
Minimum Subarray = -10

Total - Minimum = 0

This represents an empty subarray, which is not allowed.

Therefore, if max_sum < 0,
simply return max_sum.

Time Complexity : O(n)
Space Complexity: O(1)

====================================================================================
*/