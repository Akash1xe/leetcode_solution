// Last updated: 12/23/2026, 10:59:11 PM
class Solution {
public:
    int maxProduct(vector<int>& nums) {

        int n = nums.size(); // get the total number of elements in the array

        int prefix = 1; // variable to store product from the left side (prefix product)
        int suffix = 1; // variable to store product from the right side (suffix product)

        int ans = INT_MIN; // variable to store the maximum product found so far

        for(int i = 0; i < n; i++) { // loop through the array from 0 to n-1

            if(prefix == 0) { // if prefix becomes 0 (because of a zero in array)
                prefix = 1;   // reset it to 1 so we can start fresh multiplication
            }

            if(suffix == 0) { // if suffix becomes 0
                suffix = 1;   // reset it to 1 to start new multiplication from right side
            }

            prefix *= nums[i]; // multiply prefix with current element from the left

            suffix *= nums[n - i - 1]; // multiply suffix with element from the right side

            // take maximum among:
            // current answer
            // prefix product
            // suffix product
            ans = max(ans, max(prefix, suffix));

        }

        return ans; // return the maximum product subarray value found
    }
};