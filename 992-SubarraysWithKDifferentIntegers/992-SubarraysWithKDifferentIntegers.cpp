// Last updated: 12/23/2026, 10:43:14 PM
class Solution {  
public:  
  
    // function to count subarrays with at most k distinct elements
    int atMost(vector<int>& nums, int k){  
  
        unordered_map<int,int> freq; 
        // hashmap to store frequency of elements inside current window
  
        int left = 0; 
        // left pointer of sliding window
  
        int count = 0; 
        // stores total number of valid subarrays
  
        // right pointer expands the window
        for(int right = 0; right < nums.size(); right++){  
  
            // if this element is coming first time in window
            if(freq[nums[right]] == 0){  
                k--; // reduce k (one new distinct element used)
            }  
  
            freq[nums[right]]++; 
            // add current element to window (increase frequency)
  
            // if number of distinct elements becomes more than allowed
            while(k < 0){  
  
                freq[nums[left]]--; 
                // remove element at left from window
  
                // if its frequency becomes 0, it means one distinct element removed
                if(freq[nums[left]] == 0){  
                    k++; // increase k back
                }  
  
                left++; 
                // shrink window from left
            }  
  
            count += (right - left + 1);  
            // all subarrays ending at 'right' and starting from [left → right]
            // are valid, so add their count
        }  
  
        return count; 
        // return total subarrays with at most k distinct elements
    }  
  
    int subarraysWithKDistinct(vector<int>& nums, int k) {  
  
        // exactly k distinct = atMost(k) - atMost(k-1)
        return atMost(nums, k) - atMost(nums, k - 1);  
    }  
};