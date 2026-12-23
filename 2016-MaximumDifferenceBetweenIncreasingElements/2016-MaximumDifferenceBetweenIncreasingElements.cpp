// Last updated: 12/23/2026, 10:34:45 PM
class Solution {
public:
    int maximumDifference(vector<int>& nums) {

        int ans = -1;

        // Store the minimum value seen so far
        int min_val = nums[0];

        for (int i = 1; i < nums.size(); i++) {

            // If current element is greater than the minimum value,
            // calculate the difference and update the maximum answer.
            if (nums[i] > min_val) {
                ans = max(ans, nums[i] - min_val);
            }

            // Update the minimum value seen so far.
            min_val = min(min_val, nums[i]);
        }

        return ans;
    }
};

/*
Intuition:

We need to find the maximum difference (nums[j] - nums[i])
such that i < j.

Instead of checking every pair (O(n²)), we keep track of the
smallest value seen so far while traversing the array.

For every current element:
1. Treat it as the larger element.
2. The best smaller element is simply the minimum value seen before it.
3. Compute the difference.
4. Update the maximum difference if it is larger.
5. Finally, update the minimum value for future elements.

This way, each element is processed only once.

Time Complexity: O(n)
Space Complexity: O(1)
*/