// Last updated: 12/23/2026, 10:30:54 PM
class Solution {
public:
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        // brute

        while (k--) {

            int minimum = INT_MAX;
            int miniIndex = 0;
            for (int i = 0; i < nums.size(); i++) {
                if (nums[i] < minimum) {
                    minimum = nums[i];
                    miniIndex = i;
                }
            }

            nums[miniIndex] = nums[miniIndex] * multiplier;
        }

        return nums;
    }
};