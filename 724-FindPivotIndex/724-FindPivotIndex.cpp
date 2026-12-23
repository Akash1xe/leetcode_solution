// Last updated: 12/23/2026, 10:47:55 PM
class Solution {
public:
    int pivotIndex(vector<int>& nums) {

        int totalSum = 0; 
        // variable to store the sum of all elements in the array

        int leftSum = 0; 
        // variable to store the sum of elements on the left side of the pivot
        // this is also called prefix sum

        for(int i = 0; i < nums.size(); i++){
            // loop through the array to calculate the total sum

            totalSum += nums[i];
            // add each element of the array to totalSum
        }

        for(int pivot = 0; pivot < nums.size(); pivot++){
            // iterate through each index and treat it as a possible pivot index

            int suffix = totalSum - nums[pivot] - leftSum;
            // calculate the right side sum (suffix sum)
            // totalSum = leftSum + nums[pivot] + rightSum
            // so rightSum = totalSum - nums[pivot] - leftSum

            if(leftSum == suffix){
                // if left side sum is equal to right side sum

                return pivot;
                // then current index is the pivot index
            }

            leftSum += nums[pivot];
            // update the leftSum by adding the current pivot element
            // so that in the next iteration this element becomes part of the left side
        }

        return -1;
        // if no pivot index is found, return -1
        
    }
};