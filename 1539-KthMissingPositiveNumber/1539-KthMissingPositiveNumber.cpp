// Last updated: 12/23/2026, 10:37:30 PM
class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {

        int low = 0;                     // Start index for binary search
        int high = arr.size() - 1;       // End index for binary search (last index of array)

        // Binary search loop
        while (low <= high) {

            int mid = (low + high) / 2;  // Middle index of the current search range

            // Count how many numbers are missing before arr[mid]
            // Expected value at index mid is (mid + 1)
            // Missing numbers = actual value - expected value
            int missing = arr[mid] - (mid + 1);

            // If missing numbers till mid are still less than k,
            // it means the k-th missing number is to the right of mid
            if (missing < k) {
                low = mid + 1;           // Move search to right half
            } 
            // Otherwise, missing numbers are >= k, so answer is in left half
            else {
                high = mid - 1;          // Move search to left half
            }
        }

        // After binary search:
        // 'high' is the last index where missing < k
        // So k-th missing number = k + (high + 1)
        return k + high + 1;
    }
};
