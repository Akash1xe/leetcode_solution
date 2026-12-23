// Last updated: 12/23/2026, 11:06:14 PM
class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        
        int indx = -1;
        int n = nums.size();

        // Step 1: Find the break point
        for(int i = n - 2; i >= 0; i--) {
            if(nums[i] < nums[i + 1]) {
                indx = i;
                break;
            }
        }

        // Step 2: If no breakpoint found, reverse whole array
        if(indx == -1) {
            reverse(nums.begin(), nums.end());
            return;
        }

        // Step 3: Find next greater element and swap
        for(int i = n - 1; i > indx; i--) {
            if(nums[i] > nums[indx]) {
                swap(nums[i], nums[indx]);
                break;
            }
        }

        // Step 4: Reverse the remaining part
        reverse(nums.begin() + indx + 1, nums.end());
    }
};
