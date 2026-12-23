// Last updated: 12/23/2026, 10:49:04 PM
class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        int left = 0;
        int right = arr.size() - 1;
        
        // Correctly reduces the window size to exactly k elements
        while (right - left + 1 > k) {
            int leftVal = abs(arr[left] - x);
            int rightVal = abs(arr[right] - x);
            
            if (leftVal <= rightVal) {
                right--;
            } else {
                left++;
            }
        }
        
        // Directly construct the vector using the left and right iterators
        return vector<int>(arr.begin() + left, arr.begin() + right + 1);
    }
};