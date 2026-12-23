// Last updated: 12/23/2026, 10:52:30 PM
class Solution {
public:
    int arrangeCoins(int n) {

        // Binary Search range:
        // Number of complete rows can never exceed n.
        int low = 1;
        int high = n;

        // Stores the maximum valid complete rows found so far.
        int ans = 0;

        while (low <= high) {

            // Find the middle number of rows to check.
            int mid = low + (high - low) / 2;

            // Total coins required to build 'mid' complete rows.
            // Formula: 1 + 2 + 3 + ... + mid = mid * (mid + 1) / 2
            long long coin = 1LL * mid * (mid + 1) / 2;

            // If we have enough coins, this is a valid answer.
            if (coin <= n) {
                ans = mid;      // Store current valid answer.
                low = mid + 1;  // Try to build even more rows.
            }
            else {
                // Too many coins required.
                // Search in the smaller half.
                high = mid - 1;
            }
        }

        return ans;
    }
};

/*
========================================
INTUITION
========================================

We need to find the maximum number of complete staircase rows.

Each row i requires exactly i coins.

For example:
Rows = 4

Need:
1 + 2 + 3 + 4 = 10 coins

Instead of checking every possible row count one by one,
we notice an important observation:

As the number of rows increases,
the required coins also increase.

Rows : 1  2  3  4  5
Coins: 1  3  6 10 15

This is a monotonic (sorted) relationship,
which means Binary Search can be applied.

For every possible number of rows (mid):

Required Coins = mid * (mid + 1) / 2

Case 1:
If requiredCoins <= n
→ We can build these rows.
→ Try building more rows.
→ Move right.

Case 2:
If requiredCoins > n
→ Too many coins are needed.
→ Reduce the number of rows.
→ Move left.

We keep track of the last valid number of complete rows,
which becomes the final answer.

Time Complexity: O(log n)
Space Complexity: O(1)
*/