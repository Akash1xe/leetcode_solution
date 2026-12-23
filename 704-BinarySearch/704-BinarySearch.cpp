// Last updated: 12/23/2026, 10:47:01 PM
class Solution {
public:
    int search(vector<int>& nums, int target) {
        int low = 0;
        int high = nums.size() - 1;

        while (low <= high) {
            int mid = (low + high) / 2;

            // If target found
            if (nums[mid] == target) {
                return mid;
            }

            // If target is smaller, move left
            if (nums[mid] > target) {
                high = mid - 1;
            }
            // If target is bigger, move right
            else {
                low = mid + 1;
            }
        }

        // Target not found
        return -1;
    }
};