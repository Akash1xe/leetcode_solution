// Last updated: 12/23/2026, 11:06:04 PM
class Solution {
public:

    int firstOccurrence(vector<int>& nums, int target) {
        int n = nums.size() - 1;

        int low = 0;
        int high = n;

        int first = -1;

        while (low <= high) {
            int mid = (low + high) / 2;

            if (nums[mid] == target) {
                first = mid;
                high = mid - 1; // keep searching on left
            }
            else if (nums[mid] < target) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return first;
    }

    int lastOccurrence(vector<int>& nums, int target) {
        int n = nums.size() - 1;

        int low = 0;
        int high = n;

        int last = -1;

        while (low <= high) {
            int mid = (low + high) / 2;

            if (nums[mid] == target) {
                last = mid;
                low = mid + 1; // keep searching on right
            }
            else if (nums[mid] < target) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return last;
    }

    vector<int> searchRange(vector<int>& nums, int target) {

        int firstOccur = firstOccurrence(nums, target);

   

        int lastOccur = lastOccurrence(nums, target);

        return {firstOccur, lastOccur};
    }
};