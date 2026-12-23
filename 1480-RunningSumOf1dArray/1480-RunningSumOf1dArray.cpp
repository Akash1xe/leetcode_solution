// Last updated: 12/23/2026, 10:37:44 PM
class Solution {
public:
    vector<int> runningSum(vector<int>& nums) {  // function that returns the running sum array
       
       int n = nums.size(); // store the number of elements in the input array

        vector<int> prefixSum(n); // create a new vector of size n to store running sum values

        prefixSum[0] = nums[0]; // the running sum of the first element is the element itself

        for(int i = 1; i < n; i++) { // start loop from index 1 because index 0 is already handled
            prefixSum[i] = prefixSum[i-1] + nums[i]; // running sum = previous prefix sum + current element
        }

        return prefixSum; // return the vector containing the running sum of all elements
        
    }
};