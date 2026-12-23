// Last updated: 12/23/2026, 10:56:31 PM
class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        map<int,int> mpp;  
        // map to store frequency of each number
        // key = number from array
        // value = how many times that number appears

        vector<int> result;  
        // vector to store the majority elements (elements appearing more than n/3 times)

        int n = nums.size();  
        // store size of the array

        int mini = (int)(n/3) + 1;  
        // minimum frequency required to be a majority element
        // because majority element must appear more than n/3 times
        // so threshold = floor(n/3) + 1

        for(int i = 0; i < n; i++){  
            // loop through every element in the array

            mpp[nums[i]]++;  
            // increase frequency of nums[i] in the map
            // if number not present, map creates it with value 0 then increments

            if(mpp[nums[i]] == mini){  
                // if frequency becomes equal to required threshold

                result.push_back(nums[i]);  
                // add that element to result because it is a majority element
            }

            if(result.size() == 2) break;  
            // there can be at most 2 elements that appear more than n/3 times
            // so if we already found 2, stop the loop early
        }

        sort(result.begin(), result.end());  
        // sort the result vector in increasing order

        return result;  
        // return the majority elements
        
    }
};
