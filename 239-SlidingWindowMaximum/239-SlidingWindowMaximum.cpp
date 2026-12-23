// Last updated: 12/23/2026, 10:55:54 PM
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {

        vector<int> result;   // stores maximum of each sliding window
        deque<int> dq;        // stores indices (not values), useful for tracking max
        int n = nums.size();  // total number of elements

        for(int i = 0; i < n; i++) {   // iterate through array

            // Remove indices that are OUTSIDE the current window
            // Valid window range: [i-k+1, i]
            // If index <= i-k → it is outside window
            while(!dq.empty() && dq.front() <= i - k) {
                dq.pop_front();   // remove from FRONT (oldest index)
            }

            // Maintain decreasing order in deque
            // Remove all indices whose values are smaller than current element
            // Because they will never be maximum again
            while(!dq.empty() && nums[dq.back()] <= nums[i]) {
                dq.pop_back();   // remove smaller elements from BACK
            }

            // Insert current index into deque
            dq.push_back(i);

            // Start storing results when first window is complete
            if(i >= k - 1) {
                // Front of deque always has index of maximum element
                result.push_back(nums[dq.front()]);
            }
        }

        return result;   // return final answer
    }
};