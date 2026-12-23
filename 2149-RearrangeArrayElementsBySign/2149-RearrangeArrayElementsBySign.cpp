// Last updated: 12/23/2026, 10:33:48 PM
class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
       
       int n = nums.size(); 
       // Get the size of the input array

       vector<int> ans(n, 0); 
       // Create a new array 'ans' of same size, initialized with 0

       int posIndx = 0; 
       // This index is for placing positive numbers (start from index 0)

       int negIndx = 1; 
       // This index is for placing negative numbers (start from index 1)

       for(int i = 0; i < n; i++) {
          // Loop through each element of the input array

          if(nums[i] > 0) {
            // If current number is positive

            ans[posIndx] = nums[i]; 
            // Place it at the current positive index in ans array

            posIndx = posIndx + 2; 
            // Move to next even index (0 → 2 → 4 → ...)
          } else {
            // If current number is negative

            ans[negIndx] = nums[i]; 
            // Place it at the current negative index in ans array

            negIndx = negIndx + 2; 
            // Move to next odd index (1 → 3 → 5 → ...)
          }
        }

        return ans; 
        // Return the rearranged array
    }
};