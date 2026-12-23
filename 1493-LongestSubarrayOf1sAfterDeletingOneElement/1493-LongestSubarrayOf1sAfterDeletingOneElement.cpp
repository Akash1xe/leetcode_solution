// Last updated: 12/23/2026, 10:37:49 PM
class Solution {
public:
    int longestSubarray(vector<int>& nums) {

        int left = 0; // left pointer of sliding window

        int right = 0; // right pointer of sliding window

        int zeroCount = 0; // stores number of zeros inside current window

        int maxZero = 1; // we can keep at most one zero in window

        int len = 0; // stores maximum valid subarray length

        // traverse array using sliding window
        while(right < nums.size()) {

            // if current element is zero
            if(nums[right] == 0) {
                zeroCount++; // increase zero count
            }

            // shrink window if zeros become more than allowed
            while(zeroCount > maxZero) {

                // if left element is zero
                if(nums[left] == 0) {
                    zeroCount--; // remove that zero from window
                }

                left++; // move left pointer forward
            }

            // window is valid here
            // subtract 1 because one element must be deleted
            len = max(len, (right - left + 1) - 1);

            right++; // expand window
        }

        return len; // return maximum length
    }
};