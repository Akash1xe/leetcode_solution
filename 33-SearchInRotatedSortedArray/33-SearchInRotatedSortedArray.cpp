// Last updated: 12/23/2026, 11:06:08 PM
class Solution {
public:
    int search(vector<int>& nums, int target) {
        
        int low = 0;                         // Start index
        int high = nums.size() - 1;          // End index
        
        while (low <= high) {                // Binary search loop
            
            int mid = low + (high - low) / 2; // Find middle index
            
            if (nums[mid] == target)         // If target found
                return mid;
            
            // Check if left half is sorted
            if (nums[low] <= nums[mid]) {
                
                // Check if target lies in left sorted half
                if (nums[low] <= target && target < nums[mid]) {
                    high = mid - 1;          // Move to left half
                } 
                else {
                    low = mid + 1;           // Move to right half
                }
            }
            // Otherwise right half is sorted
            else {
                
                // Check if target lies in right sorted half
                if (nums[mid] < target && target <= nums[high]) {
                    low = mid + 1;           // Move to right half
                } 
                else {
                    high = mid - 1;          // Move to left half
                }
            }
        }
        
        return -1;  // Target not found
    }
};