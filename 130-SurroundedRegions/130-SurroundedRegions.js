// Last updated: 12/23/2026, 11:00:27 PM
/**
 * @param {character[][]} board
 * @return {void} Do not return anything, modify board in-place instead.
 */
var solve = function(board) {
    let m = board.length;        // number of rows
    if (m === 0) return;         // empty board check
    let n = board[0].length;     // number of columns

    // visited matrix to mark 'O's connected to boundary
    let visited = Array.from({ length: m }, () => Array(n).fill(0));

    // directions: up, right, down, left
    let delRow = [-1, 0, 1, 0];
    let delCol = [0, 1, 0, -1];

    // DFS function to mark all connected 'O's from the boundary
    const dfs = (row, col) => {
        visited[row][col] = 1; // mark current cell as visited

        // explore all 4 directions
        for (let i = 0; i < 4; i++) {
            let nRow = row + delRow[i]; // new row index
            let nCol = col + delCol[i]; // new column index

            // check if inside board, unvisited, and is 'O'
            if (
                nRow >= 0 && nRow < m &&
                nCol >= 0 && nCol < n &&
                !visited[nRow][nCol] &&
                board[nRow][nCol] === 'O'
            ) {
                dfs(nRow, nCol); // recursive DFS call
            }
        }
    }

    // Step 1: traverse first and last row
    for (let j = 0; j < n; j++) {
        if (!visited[0][j] && board[0][j] === 'O') dfs(0, j);       // top row
        if (!visited[m - 1][j] && board[m - 1][j] === 'O') dfs(m - 1, j); // bottom row
    }

    // Step 2: traverse first and last column
    for (let i = 0; i < m; i++) {
        if (!visited[i][0] && board[i][0] === 'O') dfs(i, 0);       // left column
        if (!visited[i][n - 1] && board[i][n - 1] === 'O') dfs(i, n - 1); // right column
    }

    // Step 3: flip all unvisited 'O's to 'X'
    for (let i = 0; i < m; i++) {
        for (let j = 0; j < n; j++) {
            if (!visited[i][j] && board[i][j] === 'O') {
                board[i][j] = 'X';
            }
        }
    }
};
