// Last updated: 12/23/2026, 10:44:30 PM
class Solution {
public:
     // Helper function to count subarrays with sum at most = goal
     int sum(vector<int> nums, int goal) {

        int cnt = 0;          // stores total number of valid subarrays
        int sum = 0;          // stores current window sum

        // special case: if goal < 0, no subarray is possible
        if (goal < 0) return 0;

        int l = 0;            // left pointer of sliding window
        int r = 0;            // right pointer of sliding window

        // loop until right pointer reaches end of array
        while (r < nums.size()) {

            sum += nums[r];   // add current right element to window sum

            // if window sum becomes greater than goal
            // shrink the window from the left
            while (sum > goal) {
                sum = sum - nums[l]; // remove left element from sum
                l = l + 1;           // move left pointer forward
            }

            // all subarrays ending at index r and starting
            // from l to r are valid
            cnt = cnt + (r - l + 1);

            r = r + 1;        // move right pointer forward
        }

        return cnt;           // return total count of valid subarrays
     }

    // main function to count subarrays with sum exactly equal to goal
    int numSubarraysWithSum(vector<int>& nums, int goal) {

        // subtract subarrays with sum <= goal-1
        // from subarrays with sum <= goal
        return sum(nums, goal) - sum(nums, goal - 1);
    }
};
