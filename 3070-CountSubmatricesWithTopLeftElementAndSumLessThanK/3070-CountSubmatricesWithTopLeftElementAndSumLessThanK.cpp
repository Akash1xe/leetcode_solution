// Last updated: 12/23/2026, 10:31:18 PM
class Solution {
public:
    int countSubmatrices(vector<vector<int>>& grid, int k) {

        int m = grid.size();          // number of rows in grid
        int n = grid[0].size();       // number of columns in grid

        int cnt = 0;                  // this will store count of valid submatrices

        // loop over each cell of the grid
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                // if there is a row above, add its prefix sum
                if (i - 1 >= 0) {
                    grid[i][j] += grid[i - 1][j];   // add value from top
                }

                // if there is a column to the left, add its prefix sum
                if (j - 1 >= 0) {
                    grid[i][j] += grid[i][j - 1];   // add value from left
                }

                // if both top and left exist, subtract diagonal (to avoid double count)
                if (i - 1 >= 0 && j - 1 >= 0) {
                    grid[i][j] -= grid[i - 1][j - 1]; // remove extra added part
                }

                // now grid[i][j] contains sum of submatrix from (0,0) to (i,j)

                // if this sum is <= k, it's a valid submatrix
                if (grid[i][j] <= k) {
                    cnt++;          // increase count
                } else {
                    break;          // stop checking further columns in this row
                }
            }
        }

        return cnt;   // return total valid submatrices
    }
};