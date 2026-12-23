// Last updated: 12/23/2026, 10:42:01 PM
class Solution {
public:
    int numSubmatrixSumTarget(vector<vector<int>>& matrix, int target) {

        int rows = matrix.size();
        int cols = matrix[0].size();

        int ans = 0;

        // Fix the top row
        for (int top = 0; top < rows; top++) {

            // Stores the sum of each column between top and bottom rows
            vector<int> colSum(cols, 0);

            // Expand the bottom row
            for (int bottom = top; bottom < rows; bottom++) {

                // Update column sums by adding the current bottom row
                for (int c = 0; c < cols; c++) {
                    colSum[c] += matrix[bottom][c];
                }

                // Prefix Sum + HashMap (Same as Leetcode 560)
                unordered_map<int, int> freq;
                freq[0] = 1;

                int prefix = 0;

                for (int x : colSum) {
                    prefix += x;

                    // Count previous prefixes that make the current subarray sum = target
                    ans += freq[prefix - target];

                    // Store current prefix sum
                    freq[prefix]++;
                }
            }
        }

        return ans;
    }
};

/*
Intuition:

A submatrix is defined by:
1. Top row
2. Bottom row
3. Left column
4. Right column

Trying all four boundaries directly is too slow.

The key observation is:
If we fix the top and bottom rows, then every rectangle between
those rows is determined only by its left and right columns.

For every pair of rows:
1. Build a 1D array `colSum`.
   colSum[c] = sum of all elements in column c
               between the fixed top and bottom rows.

2. Now the original 2D problem becomes:
   "Count the number of subarrays in colSum whose sum equals target."

3. This is exactly Leetcode 560 (Subarray Sum Equals K).

We use:
- Prefix Sum
- HashMap

If current prefix sum is `prefix`,
we need a previous prefix equal to:

    prefix - target

If it exists, then the elements between those two prefixes
form a subarray whose sum equals target.

Since every subarray in `colSum` corresponds to one rectangle
between the fixed rows, counting those subarrays gives the
number of valid submatrices.

Time Complexity:
O(rows² × cols)

Space Complexity:
O(cols)
*/