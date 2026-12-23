// Last updated: 12/23/2026, 10:39:38 PM
class Solution {
public:
    int maxSideLength(vector<vector<int>>& mat, int threshold) {

        int rows = mat.size();
        int cols = mat[0].size();

        // Create a 2D prefix sum matrix with one extra row and column.
        // prefix[i][j] stores the sum of the rectangle
        // from (0,0) to (i-1,j-1).
        vector<vector<int>> prefix(rows + 1, vector<int>(cols + 1, 0));

        // Build the 2D Prefix Sum.
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {

                prefix[i + 1][j + 1] =
                    mat[i][j]
                    + prefix[i][j + 1]      // Top
                    + prefix[i + 1][j]      // Left
                    - prefix[i][j];         // Remove double-counted overlap
            }
        }

        // Binary search on the answer (side length).
        int low = 0;
        int high = min(rows, cols);

        while (low < high) {

            // Upper mid to avoid infinite loop.
            int mid = (low + high + 1) / 2;

            bool found = false;

            // Check every possible square of side length = mid.
            for (int i = mid; i <= rows && !found; i++) {

                for (int j = mid; j <= cols; j++) {

                    // Sum of current mid x mid square.
                    int sum =
                        prefix[i][j]
                        - prefix[i - mid][j]
                        - prefix[i][j - mid]
                        + prefix[i - mid][j - mid];

                    // Valid square found.
                    if (sum <= threshold) {
                        found = true;
                        break;
                    }
                }
            }

            // If a square of size mid exists,
            // try to find an even larger one.
            if (found)
                low = mid;
            else
                high = mid - 1;
        }

        return low;
    }
};

/*
------------------------- INTUITION -------------------------

Brute Force:
------------
Try every possible square and calculate its sum by traversing
all its elements.

Time Complexity:
O(rows * cols * side^2), which is too slow.

------------------------------------------------------------

Optimization 1: 2D Prefix Sum
-----------------------------
Build a prefix sum matrix so that the sum of any square can be
computed in O(1).

Square Sum Formula:

sum =
prefix[r2][c2]
- prefix[r1][c2]
- prefix[r2][c1]
+ prefix[r1][c1]

Now checking one square becomes O(1).

------------------------------------------------------------

Optimization 2: Binary Search on Answer
---------------------------------------

Observation:

If a square of side length 'k' satisfies the threshold,
then every smaller side length also satisfies it.

Example:

Side Length:
1  2  3  4  5

Possible?
Y  Y  Y  N  N

This YES...YES...NO...NO pattern is monotonic,
so we can binary search on the side length.

For each candidate side length:
    - Check every possible square.
    - Compute its sum using the prefix matrix.
    - If any square satisfies the threshold,
      try a larger side.
    - Otherwise, try a smaller side.

------------------------------------------------------------

Time Complexity:
----------------
Building Prefix Sum:
O(rows * cols)

Binary Search:
log(min(rows, cols))

Checking one side length:
O(rows * cols)

Overall:
O(rows * cols * log(min(rows, cols)))

Space Complexity:
-----------------
O(rows * cols)
*/