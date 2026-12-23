// Last updated: 12/23/2026, 10:58:47 PM
class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int n = nums.size();

        // Handle single element case
        if (n == 1) return 0;

        // Check first element
        if (nums[0] > nums[1]) return 0;

        // Check last element
        if (nums[n - 1] > nums[n - 2]) return n - 1;

        // Search space for remaining elements
        int low = 1, high = n - 2;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            // Check if mid is a peak
            if (nums[mid] > nums[mid - 1] && nums[mid] > nums[mid + 1]) {
                return mid;
            }

            // If we are on an increasing slope, peak is to the right
            else if (nums[mid] > nums[mid - 1]) {
                low = mid + 1;
            }

            // Otherwise, move left // or we cn move right it not  mtter 
            else {
                high = mid - 1;
            }
        }

        return -1;
    }
};