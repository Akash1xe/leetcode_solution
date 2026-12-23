// Last updated: 12/23/2026, 10:30:34 PM
class Solution {
public:
    // Function to vertically reverse a k x k submatrix starting at (x, y)
    vector<vector<int>> reverseSubmatrix(vector<vector<int>>& grid, int x, int y, int k) {
        
        int top = x;                 // Start row of submatrix (top boundary)
        int bottom = x + k - 1;      // End row of submatrix (bottom boundary)
        // Formula: last row = start row + size - 1

        // We only need to go till middle (top < bottom)
        // because swapping twice will undo the changes
        while (top < bottom) {

            // Loop through all columns inside the submatrix
            // from starting column y to ending column y + k - 1
            for (int j = y; j < y + k; j++) {

                // Swap the current top row element with corresponding bottom row element
                // Same column 'j', only rows change → vertical flip
                swap(grid[top][j], grid[bottom][j]);
            }

            top++;      // Move top pointer downward (towards center)
            bottom--;   // Move bottom pointer upward (towards center)
        }

        return grid;    // Return the modified grid
    }
};

//instution in the Note 

//since this is pod we solve it directly without copyu 
