// Last updated: 12/23/2026, 10:53:55 PM
/**
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return       -1 if num is higher than the picked number
 *                1 if num is lower than the picked number
 *                0 if num is the picked number
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {

        // Search space starts from 1 to n
        int left = 1;
        int right = n;

        // Continue searching while the search space is valid
        while (left <= right) {

            // Calculate mid safely to avoid integer overflow
            int mid = left + (right - left) / 2;

            // Ask the API whether our guess is correct
            int ans = guess(mid);

            // If guess() returns 0, we found the hidden number
            if (ans == 0) {
                return mid;
            }

            // If guess() returns 1, our guess is too small
            // Search in the right half
            if (ans == 1) {
                left = mid + 1;
            }
            // Otherwise guess() returned -1
            // Our guess is too large, so search in the left half
            else {
                right = mid - 1;
            }
        }

        // This line should never be reached according to the problem constraints
        return -1;
    }
};

/*
======================== INTUITION ========================

This problem is a classic Binary Search application.

The hidden number lies somewhere between 1 and n.
Instead of checking every number one by one, we repeatedly
guess the middle number.

The guess() API tells us three possible things:

1. guess(mid) == 0
   -> We guessed correctly.
   -> Return mid.

2. guess(mid) == 1
   -> Our guess is too small.
   -> The answer must be on the right side.
   -> Move left = mid + 1.

3. guess(mid) == -1
   -> Our guess is too large.
   -> The answer must be on the left side.
   -> Move right = mid - 1.

Each guess cuts the search space in half, making the algorithm
very efficient.

Example:
n = 10, hidden number = 6

Range = [1,10]

mid = 5
guess(5) = 1 (too small)
Search becomes [6,10]

mid = 8
guess(8) = -1 (too large)
Search becomes [6,7]

mid = 6
guess(6) = 0
Answer = 6

Time Complexity : O(log n)
Each iteration halves the search space.

Space Complexity : O(1)
Only a few variables are used.
===========================================================
*/