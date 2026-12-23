// Last updated: 12/23/2026, 10:41:19 PM
class Solution {
public:
    vector<vector<int>> matrixBlockSum(vector<vector<int>>& mat, int k) {

        int rows = mat.size();
        int cols = mat[0].size();

        // Create prefix sum matrix with one extra row and one extra column.
        // The extra row/column makes boundary calculations easier.
        vector<vector<int>> prefix(rows + 1, vector<int>(cols + 1, 0));

        // -------------------------
        // Build the 2D Prefix Sum
        // -------------------------
        for (int i = 1; i <= rows; i++) {
            for (int j = 1; j <= cols; j++) {

                prefix[i][j] =
                    mat[i - 1][j - 1]          // Current value
                    + prefix[i - 1][j]         // Sum of top rectangle
                    + prefix[i][j - 1]         // Sum of left rectangle
                    - prefix[i - 1][j - 1];   // Remove overlapping area
            }
        }

        vector<vector<int>> ans(rows, vector<int>(cols));

        // ---------------------------------------
        // Find the block sum for every cell
        // ---------------------------------------
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {

                // Find the rectangle boundaries.
                int top = max(0, i - k);
                int left = max(0, j - k);
                int bottom = min(rows - 1, i + k);
                int right = min(cols - 1, j + k);

                // Rectangle Sum using 2D Prefix Sum
                ans[i][j] =
                    prefix[bottom + 1][right + 1]
                    - prefix[top][right + 1]
                    - prefix[bottom + 1][left]
                    + prefix[top][left];
            }
        }

        return ans;
    }
};

/*
--------------------------------------------------------
Intuition

For every cell (i, j), we need the sum of all elements
inside a square of radius k.

Instead of scanning that square every time, we first
build a 2D Prefix Sum matrix.

prefix[i][j] stores the sum of all elements from
(0,0) to (i-1,j-1).

Once the prefix matrix is ready, the sum of ANY rectangle
can be found in O(1) using:

Rectangle Sum =
prefix[bottom+1][right+1]
- prefix[top][right+1]
- prefix[bottom+1][left]
+ prefix[top][left]

We repeat this rectangle query for every cell.

--------------------------------------------------------
Time Complexity:
Building Prefix  : O(rows × cols)
Answering Blocks : O(rows × cols)

Overall          : O(rows × cols)

--------------------------------------------------------
Space Complexity:
O(rows × cols)
--------------------------------------------------------
*/