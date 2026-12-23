// Last updated: 12/23/2026, 10:58:57 PM
class Solution {
public:
    int findMin(vector<int>& nums) {

        int low = 0;
        int high = nums.size() - 1;
        int ans = INT_MAX;

        while (low <= high) {

            int mid = low + (high - low) / 2;

            // Duplicates make it impossible to decide the side
            if (nums[low] == nums[mid] &&
                nums[mid] == nums[high]) {

                ans = min(ans, nums[low]);

                low++;
                high--;
            }

            // Left half is definitely sorted
            else if (nums[low] <= nums[mid]) {

                ans = min(ans, nums[low]);

                // Minimum of this sorted part is nums[low],
                // so search the other half
                low = mid + 1;
            }

            // Rotation/minimum lies in left side
            else {

                ans = min(ans, nums[mid]);

                high = mid - 1;
            }
        }

        return ans;
    }
};