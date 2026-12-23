// Last updated: 12/23/2026, 10:54:57 PM
class NumMatrix {
public:
    vector<vector<int>> prefix;

    NumMatrix(vector<vector<int>>& matrix) {

        int rows = matrix.size();
        int cols = matrix[0].size();

        // Create prefix matrix with one extra row and column.
        prefix.resize(rows + 1, vector<int>(cols + 1, 0));

        // Build 2D Prefix Sum
        for (int i = 1; i <= rows; i++) {
            for (int j = 1; j <= cols; j++) {

                prefix[i][j] =
                    matrix[i - 1][j - 1]      // Current value
                    + prefix[i - 1][j]        // Top
                    + prefix[i][j - 1]        // Left
                    - prefix[i - 1][j - 1];  // Remove overlap
            }
        }
    }

    int sumRegion(int row1, int col1, int row2, int col2) {

        // Convert matrix indices to prefix indices (+1 shift)
        row1++;
        col1++;
        row2++;
        col2++;

        // Inclusion-Exclusion Principle
        return prefix[row2][col2]
             - prefix[row1 - 1][col2]
             - prefix[row2][col1 - 1]
             + prefix[row1 - 1][col1 - 1];
    }
};

/*
-------------------------------------------------------
INTUITION

1. Build a 2D Prefix Sum matrix where:

   prefix[i][j] stores the sum of all elements
   from (0,0) to (i-1,j-1).

2. While building:

   prefix =
   current
   + top
   + left
   - diagonal

   The diagonal is subtracted because it gets counted twice.

3. To answer a rectangle query:

   Start with the entire rectangle from (0,0) to bottom-right.

   Remove:
   - the area above the rectangle
   - the area to the left of the rectangle

   Since the top-left area is removed twice,
   add it back once.

   Formula:

   ans =
   prefix[row2][col2]
   - prefix[row1-1][col2]
   - prefix[row2][col1-1]
   + prefix[row1-1][col1-1]

4. Build Time : O(m × n)
5. Query Time : O(1)
6. Space      : O(m × n)

-------------------------------------------------------
*/