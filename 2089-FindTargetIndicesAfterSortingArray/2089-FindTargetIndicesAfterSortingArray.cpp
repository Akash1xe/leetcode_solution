// Last updated: 12/23/2026, 10:34:17 PM
class Solution {
public:

   // just normal first and last occurecnc 
    int firstOcc(vector<int>& nums, int target) {
        int low = 0, high = nums.size() - 1;
        int ans = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] == target) {
                ans = mid;
                high = mid - 1;   // go left
            }
            else if (nums[mid] < target) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return ans;
    }

    int lastOcc(vector<int>& nums, int target) {
        int low = 0, high = nums.size() - 1;
        int ans = -1;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (nums[mid] == target) {
                ans = mid;
                low = mid + 1;    // go right
            }
            else if (nums[mid] < target) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return ans;
    }

    vector<int> targetIndices(vector<int>& nums, int target) {

        sort(nums.begin(), nums.end());

        int first = firstOcc(nums, target);

        if (first == -1) return {};

        int last = lastOcc(nums, target);

        vector<int> ans;

        for (int i = first; i <= last; i++) {
            ans.push_back(i);
        }

        return ans;
    }
};