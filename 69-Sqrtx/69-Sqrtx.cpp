// Last updated: 12/23/2026, 11:04:13 PM
class Solution {
public:
    int mySqrt(int x) {

        // Edge case:
        // sqrt(0) = 0
        if (x == 0) return 0;

        // Binary Search range
        long long low = 1;
        long long high = x;

        // Stores the best valid answer found so far
        long long ans = 0;

        while (low <= high) {

            // Find the middle element
            long long mid = low + (high - low) / 2;

            // If mid² is less than or equal to x,
            // then mid can be a possible answer.
            if (mid * mid <= x) {

                ans = mid;       // Store current valid answer

                // Try to find a larger valid square root
                low = mid + 1;

            } else {

                // mid² is too large, search in the left half
                high = mid - 1;
            }
        }

        // Return the floor value of sqrt(x)
        return ans;
    }
};

/*
---------------------------------- INTUITION ----------------------------------

The question asks for the integer square root of x.
That means we need the largest integer whose square is less than or equal to x.

Instead of checking every number from 1 to x (O(n)),
we use Binary Search because the answer lies in a sorted range.

Observation:
As the number increases, its square also increases.

Example:
x = 16

Number : 1  2  3  4  5  6
Square : 1  4  9 16 25 36

The squares are sorted, making Binary Search possible.

Binary Search Logic:

1. Pick the middle number (mid).

2. If mid² <= x:
   - mid is a valid answer.
   - Save it.
   - Try to find a larger valid answer by searching the right half.

3. If mid² > x:
   - mid is too large.
   - Search the left half.

The variable 'ans' always stores the latest valid square root.
Even when x is not a perfect square, ans becomes the floor value.

Example:
x = 8

mid = 4 → 16 > 8 → move left
mid = 2 → 4 <= 8 → ans = 2, move right
mid = 3 → 9 > 8 → move left

Search ends.
Answer = 2.

Time Complexity  : O(log x)
Space Complexity : O(1)

Key Idea:
Binary Search on the answer.
Whenever mid² is valid, store it and search for a bigger valid value.
Whenever mid² is too large, discard the right half.
*/