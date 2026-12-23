// Last updated: 12/23/2026, 10:29:59 PM
class Solution {
public:
    bool uniformArray(vector<int>& nums1) {
        int n = nums1.size();
        int oddCount = 0;
        int evenCount = 0;
        
        for (int x : nums1) {
            if (x % 2 == 0) evenCount++;
            else oddCount++;
        }

        // Case 1: Try to make all elements EVEN
        // Even numbers stay even. 
        // Odd numbers need another odd number to become even (nums1[i] - nums1[j]).
        // This fails only if there is exactly one odd number.
        bool canBeAllEven = (oddCount != 1);

        // Case 2: Try to make all elements ODD
        // Odd numbers stay odd.
        // Even numbers need an odd number to become odd (nums1[i] - nums1[j]).
        // This fails if there are no odd numbers at all.
        bool canBeAllOdd = (oddCount > 0);

        return canBeAllEven || canBeAllOdd;
    }
};