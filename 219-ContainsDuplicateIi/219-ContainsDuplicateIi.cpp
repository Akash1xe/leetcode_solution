// Last updated: 12/23/2026, 10:56:57 PM
class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        unordered_set<int> window;
        int left = 0;
        int right = 0;

        while (right < nums.size()) {
            // If the window size exceeds k, shrink it from the left
            if (right - left > k) {
                window.erase(nums[left]);
                left++;
            }

            // If the current element is already in the window, a duplicate is
            // found
            if (window.count(nums[right])) {
                return true;
            }

            // Add the current element and expand the window to the right
            window.insert(nums[right]);
            right++;
        }

        return false;
    }
};
