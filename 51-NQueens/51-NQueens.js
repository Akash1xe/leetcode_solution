// Last updated: 12/23/2026, 11:05:02 PM
/**
 * @param {number} n
 * @return {string[][]}
 */
const solveNQueens = function(n) {
    const ans = []; // To store the final solutions

    // Initialize the board with empty spaces
    const board = new Array(n).fill().map(() => new Array(n).fill('.'));

    // Helper arrays to track occupied rows and diagonals
    const leftRow = new Array(n).fill(0); // Tracks occupied rows
    const upperDiagonal = new Array(2 * n - 1).fill(0); // Tracks occupied upper diagonals
    const lowerDiagonal = new Array(2 * n - 1).fill(0); // Tracks occupied lower diagonals

    // Recursive function to solve the N-Queens problem
    const solve = (col) => {
        // Base case: If all columns are filled, add the current board configuration to the answer
        if (col === n) {
            ans.push(board.map(row => row.join(''))); // Convert the board to a string array
            return;
        }

        // Try placing a queen in each row of the current column
        for (let row = 0; row < n; row++) {
            // Check if the current cell is safe for placing a queen
            if (
                leftRow[row] === 0 && // No queen in the same row
                lowerDiagonal[row + col] === 0 && // No queen in the lower diagonal
                upperDiagonal[n - 1 + col - row] === 0 // No queen in the upper diagonal
            ) {
                // Place the queen
                board[row][col] = 'Q';
                leftRow[row] = 1;
                lowerDiagonal[row + col] = 1;
                upperDiagonal[n - 1 + col - row] = 1;

                // Recur for the next column
                solve(col + 1);

                // Backtrack: Remove the queen and reset the tracking arrays
                board[row][col] = '.';
                leftRow[row] = 0;
                lowerDiagonal[row + col] = 0;
                upperDiagonal[n - 1 + col - row] = 0;
            }
        }
    };

    // Start the recursion from the first column (column 0)
    solve(0);

    // Return all valid solutions
    return ans;
};

