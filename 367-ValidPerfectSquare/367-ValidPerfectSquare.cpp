// Last updated: 12/23/2026, 10:54:03 PM
class Solution {
public:
    bool isPerfectSquare(int num) {

        // Search space: possible square roots lie between 1 and num
        long long low = 1;
        long long high = num;

        while (low <= high) {

            // Find the middle number
            long long mid = low + (high - low) / 2;

            // If mid² equals num, then num is a perfect square
            if (mid * mid == num) {
                return true;
            }

            // If mid² is smaller than num,
            // search in the right half for a larger square root
            if (mid * mid < num) {
                low = mid + 1;
            } else {

                // If mid² is larger than num,
                // search in the left half
                high = mid - 1;
            }
        }

        // No integer square root found
        return false;
    }
};

/*
---------------------------------- INTUITION ----------------------------------

A number is a perfect square if there exists an integer x such that:

    x * x = num

Examples:
    16 = 4 * 4  → Perfect Square
    25 = 5 * 5  → Perfect Square
    14          → Not a Perfect Square

Brute Force Approach:
---------------------
Try every number from 1 to num and check:

    i * i == num

This takes O(n) time.

Observation:
------------
As numbers increase, their squares also increase.

Number : 1   2   3   4   5   6
Square : 1   4   9  16  25  36

The squares are sorted.

Since the search space is sorted,
we can use Binary Search.

Binary Search Logic:
--------------------

1. Pick the middle value (mid).

2. Compute mid².

3. If mid² == num:
      We found an integer whose square is num.
      Return true.

4. If mid² < num:
      The square root must be larger.
      Search the right half.

5. If mid² > num:
      The square root must be smaller.
      Search the left half.

6. If the search ends without finding an exact square:
      Return false.

Dry Run:
---------

num = 16

low = 1, high = 16

mid = 8
8² = 64 > 16
Search left half

mid = 4
4² = 16

Found exact match
Return true

------------------------------------------------

num = 14

mid = 7
7² = 49 > 14

mid = 3
3² = 9 < 14

mid = 5
5² = 25 > 14

mid = 4
4² = 16 > 14

Search ends

No exact square root exists
Return false

Time Complexity  : O(log n)
Space Complexity : O(1)

Pattern:
---------
Binary Search on Answer

We are searching for an integer square root.
If we find a number whose square equals num,
then num is a perfect square.
*/