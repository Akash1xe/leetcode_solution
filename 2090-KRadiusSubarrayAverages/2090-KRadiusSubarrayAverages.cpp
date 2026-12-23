// Last updated: 12/23/2026, 10:34:13 PM
class Solution {
public:
    vector<int> getAverages(vector<int>& nums, int k) {

        int n = nums.size();

        // Initialize the answer array with -1
        vector<int> ans(n, -1);

        // Size of each window centered at index i
        int window = 2 * k + 1;

        // If the window is larger than the array,
        // no valid averages can be computed.
        if (window > n)
            return ans;

        long long sum = 0;

        // Build the sum of the first window
        for (int i = 0; i < window; i++) {
            sum += nums[i];
        }

        // Window boundaries
        int left = 0;
        int right = window - 1;

        // Store the average for the first valid center
        ans[left + k] = sum / window;

        // Slide the window until the end of the array
        while (right < n - 1) {

            // Remove the leftmost element
            sum -= nums[left];
            left++;

            // Expand the window to the right
            right++;
            sum += nums[right];

            // Store the average for the new center
            ans[left + k] = sum / window;
        }

        return ans;
    }
};

/*
Intuition:
----------
The average for each index i requires the sum of exactly
(2*k + 1) consecutive elements centered at i.

Instead of calculating this sum from scratch for every index
(which would take O(n * window)), we use a Fixed Size Sliding Window.

1. Compute the sum of the first window of size (2*k + 1).
2. Store its average at the center index (left + k).
3. Move the window one step to the right by:
   - Removing the leftmost element.
   - Adding the next rightmost element.
4. Repeat until the window reaches the end.

Since each element is added and removed at most once,
the overall time complexity becomes O(n).

Time Complexity : O(n)
Space Complexity: O(1) (excluding the output array)
*/