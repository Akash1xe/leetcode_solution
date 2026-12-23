// Last updated: 12/23/2026, 10:37:33 PM
class Solution {
public:
    bool canArrange(vector<int>& arr, int k) {

        unordered_map<int, int> mpp; // Stores frequency of each remainder

        // Calculate the remainder of every number and store its frequency
        for (int x : arr) {

            int rem = x % k;

            // Convert negative remainder into positive
            // Example:
            // -2 % 5 = -2 in C++
            // We convert it to 3 because (-2 + 5) = 3
            if (rem < 0) {
                rem += k;
            }

            mpp[rem]++;
        }

        // Numbers with remainder 0 can only pair with another remainder 0.
        // Therefore, their count must be even.
        if (mpp[0] % 2 != 0) {
            return false;
        }

        // If k is even, remainder k/2 pairs only with itself.
        // Therefore, its frequency must also be even.
        if (k % 2 == 0 && mpp[k / 2] % 2 != 0) {
            return false;
        }

        // Check whether every remainder has the same frequency
        // as its complementary remainder (k - remainder).
        // Example:
        // k = 5
        // 1 ↔ 4
        // 2 ↔ 3
        for (int rem = 1; rem <= (k - 1) / 2; rem++) {

            if (mpp[rem] != mpp[k - rem]) {
                return false;
            }
        }

        return true;
    }
};

/*
---------------------------------- INTUITION ----------------------------------

We need to divide the array into pairs such that:

    (a + b) % k == 0

Instead of checking every possible pair (O(n²)), we only care about
the remainder of each number when divided by k.

Observation:

If a number has remainder 'rem', then it needs another number with
remainder:

    k - rem

Examples (k = 5):

    0 ↔ 0
    1 ↔ 4
    2 ↔ 3

Examples (k = 8):

    0 ↔ 0
    1 ↔ 7
    2 ↔ 6
    3 ↔ 5
    4 ↔ 4

Algorithm:

1. Compute the remainder of every number.
2. Store the frequency of every remainder in a hash map.
3. Remainder 0 can only pair with itself, so its count must be even.
4. If k is even, remainder k/2 also pairs with itself, so its count
   must be even.
5. For every other remainder 'rem', the frequency of 'rem' must be
   equal to the frequency of 'k - rem'.

If any condition fails, pairing every element is impossible.

Time Complexity : O(n + k)

    O(n) -> Build the frequency map.
    O(k) -> Compare complementary remainder frequencies.

Space Complexity : O(k)

    At most k different remainders (0 to k-1) are stored.
*/