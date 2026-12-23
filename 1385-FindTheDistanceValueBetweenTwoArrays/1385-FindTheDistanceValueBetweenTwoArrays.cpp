// Last updated: 12/23/2026, 10:38:30 PM
class Solution {
public:
    int findTheDistanceValue(vector<int>& arr1, vector<int>& arr2, int d) {

        // Step 1: Sort arr2 so we can apply Binary Search
        sort(arr2.begin(), arr2.end());

        int ans = 0;

        // Check every element of arr1
        for (int x : arr1) {

            // Forbidden range:
            // Any element inside [x-d, x+d] makes x invalid.
            int left = x - d;
            int right = x + d;

            // Find the first element >= left
            auto it = lower_bound(arr2.begin(), arr2.end(), left);

            // Case 1:
            // No element is >= left.
            // Therefore, no element can lie inside [left, right].
            if (it == arr2.end()) {
                ans++;
            }
            // Case 2:
            // First element >= left is greater than right.
            // So no element exists inside [left, right].
            else if (*it > right) {
                ans++;
            }
            // Otherwise:
            // *it lies inside [left, right],
            // meaning there exists an element with
            // |x - y| <= d, so x is invalid.
        }

        return ans;
    }
};