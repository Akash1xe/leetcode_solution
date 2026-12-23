// Last updated: 12/23/2026, 10:29:57 PM
class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int n = nums1.size();
        int minVal = nums1[0];
        int minOdd = 2e9 + 7; // Use a very large value
        
        // Single pass to find the absolute minimum and the minimum odd number
        for (int x : nums1) {
            if (x < minVal) minVal = x;
            if (x % 2 != 0 && x < minOdd) minOdd = x;
        }

        // Strategy: 
        // 1. If minVal is even, we must make everything EVEN.
        // 2. If minVal is odd, we must make everything ODD.
        
        if (minVal % 2 == 0) {
            // Check if all can be even
            for (int x : nums1) {
                if (x % 2 != 0) {
                    // This odd number needs a smaller odd to become even
                    if (minOdd >= x) return false; 
                }
            }
        } else {
            // minVal is odd, check if all can be odd
            for (int x : nums1) {
                if (x % 2 == 0) {
                    // This even number needs a smaller odd to become odd
                    if (minOdd >= x) return false;
                }
            }
        }
        
        return true;
    }
};