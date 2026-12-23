// Last updated: 12/23/2026, 10:37:15 PM
class Solution {
public:
    int longestAwesome(string s) {

        unordered_map<int, int> mpp;

        // Mask 0 is seen before the string starts
        mpp[0] = -1;

        int mask = 0;
        int ans = 0;

        for (int i = 0; i < s.size(); i++) {

            // Flip the bit corresponding to the current digit
            int digit = s[i] - '0';
            mask ^= (1 << digit);

            // Case 1: All digits have even frequency
            if (mpp.count(mask)) {
                ans = max(ans, i - mpp[mask]);
            }

            // Case 2: Exactly one digit has odd frequency
            for (int j = 0; j < 10; j++) {
                int newMask = mask ^ (1 << j);

                if (mpp.count(newMask)) {
                    ans = max(ans, i - mpp[newMask]);
                }
            }

            // Store the first occurrence of this mask
            if (!mpp.count(mask)) {
                mpp[mask] = i;
            }
        }

        return ans;
    }
};

/*
Intuition:

A substring can be rearranged into a palindrome if:
1. Every digit appears an even number of times.
2. At most one digit appears an odd number of times.

We maintain a 10-bit mask where:
- Bit i = 1 means digit i has appeared an odd number of times.
- Bit i = 0 means digit i has appeared an even number of times.

For every character:
1. Flip its corresponding bit in the mask.
2. If the same mask has appeared before, then all digit counts
   between the two indices are even, so update the answer.
3. Also check all masks that differ by exactly one bit. These
   represent substrings where exactly one digit has an odd count,
   which is also a valid palindrome permutation.
4. Store only the first occurrence of each mask because it gives
   the longest possible substring.

Time Complexity: O(10 * n) = O(n)
Space Complexity: O(2^10) = O(1)
*/