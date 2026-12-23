// Last updated: 12/23/2026, 10:56:14 PM
class Solution {
public:
    bool isPowerOfTwo(int n) {

        // Check if n AND (n-1) equals 0
        // For powers of two, binary form has exactly ONE '1' bit
        // Example: 1 (0001), 2 (0010), 4 (0100), 8 (1000)

        // When we do (n - 1), it flips the rightmost '1' bit of n
        // and makes all bits to the right of it become '1'

        // Example:
        // n = 8  -> 1000
        // n-1=7  -> 0111

        // Now performing AND:
        // 1000
        // 0111
        // ----
        // 0000

        // If result is 0, it means n had only one set bit
        // which means n is a power of two

        return (n>0&&(n & (n - 1)) == 0);

    }
};