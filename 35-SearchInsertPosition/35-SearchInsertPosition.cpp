// Last updated: 12/23/2026, 11:06:01 PM
class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        
        int low = 0;
        int high = n - 1;
        
        int ans = n; // Default answer
        
        while (low <= high) {
            int mid = (low + high) / 2;
            
            if (nums[mid] >= target) {
                ans = mid;      // Possible answer
                high = mid - 1; // Search on left side
            } 
            else {
                low = mid + 1;  // Search on right side
            }
        }
        
        return ans;
    }
};