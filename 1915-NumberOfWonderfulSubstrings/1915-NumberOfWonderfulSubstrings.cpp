// Last updated: 12/23/2026, 10:35:31 PM
class Solution {
public:
    typedef long long ll;

    long long wonderfulSubstrings(string word) {

        // Stores how many times each parity mask has appeared
        unordered_map<ll, ll> mpp;

        ll result = 0;

        // Current parity mask
        ll com_xor = 0;

        // Empty prefix has mask 0
        mpp[0] = 1;

        for (char ch : word) {

            // Character index (a -> 0, b -> 1, ..., j -> 9)
            ll shift = ch - 'a';

            // Toggle the parity of the current character
            com_xor ^= (1 << shift);

            // Case 1:
            // Previous prefix has the same mask,
            // meaning every character appears an even number of times
            result += mpp[com_xor];

            // Case 2:
            // Check masks that differ by exactly one bit,
            // meaning exactly one character has an odd frequency
            for (int i = 0; i < 10; i++) {

                ll checkXor = com_xor ^ (1 << i);

                result += mpp[checkXor];
            }

            // Store the current mask for future substrings
            mpp[com_xor]++;
        }

        return result;
    }
};

/*
INTUITION:

A wonderful substring is one where:
1. Every character appears an even number of times, OR
2. Exactly one character appears an odd number of times.

Instead of storing the actual frequency of each character,
we only care whether its frequency is EVEN or ODD.

We represent this using a 10-bit mask because the string
contains only characters from 'a' to 'j'.

Bit Meaning:
0 -> Even frequency
1 -> Odd frequency

Example:
Mask = 0000000101
Means:
a -> Odd
b -> Even
c -> Odd
Remaining characters -> Even

For every character:
- Toggle its corresponding bit since its parity changes.
- The current mask represents the parity of the prefix ending here.

Suppose:
currentMask = parity of current prefix
previousMask = parity of some previous prefix

Then:
currentMask XOR previousMask
gives the parity of the substring between those two prefixes.

Valid cases:

1. currentMask == previousMask
   XOR = 0
   Every character has even frequency.

2. currentMask differs by exactly one bit from previousMask
   XOR has exactly one set bit.
   Exactly one character has an odd frequency.

The hashmap stores how many times each prefix mask has appeared.
For every new mask:
- Count previous identical masks.
- Count previous masks differing by one bit.
- Store the current mask.

Time Complexity:
O(N * 10)
Since 10 is constant:
O(N)

Space Complexity:
O(2^10) = O(1024) = O(1)
(Using unordered_map, at most 1024 different masks can exist.)
*/