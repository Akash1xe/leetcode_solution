// Last updated: 12/23/2026, 10:40:11 PM
class Solution {
public:
    // Helper function to count subarrays with sum <= goal (count of odd numbers <= goal)
    int sum(vector<int> nums, int goal) {

        int cnt = 0;          // stores the total count of valid subarrays
        int sum = 0;          // stores the current sum (number of odd elements in window)

        // if goal is negative, no subarray can satisfy it
        if (goal < 0) return 0;

        int l = 0;            // left pointer of the sliding window
        int r = 0;            // right pointer of the sliding window

        // loop until the right pointer reaches the end of the array
        while (r < nums.size()) {

            // add 1 to sum if nums[r] is odd, else add 0
            sum += nums[r] % 2;

            // if sum becomes greater than goal,
            // shrink the window from the left
            while (sum > goal) {

                // subtract 1 if nums[l] is odd, else subtract 0
                sum = sum - (nums[l] % 2);

                // move the left pointer forward
                l = l + 1;
            }

            // number of valid subarrays ending at index r
            // starting from index l to r
            cnt = cnt + (r - l + 1);

            // move the right pointer forward
            r = r + 1;
        }

        // return total count of valid subarrays
        return cnt;
    }

    // main function to count subarrays with exactly k odd numbers
    int numberOfSubarrays(vector<int>& nums, int k) {

        // subarrays with exactly k odds =
        // subarrays with at most k odds
        // minus subarrays with at most (k-1) odds
        return sum(nums, k) - sum(nums, k - 1);
    }
};
