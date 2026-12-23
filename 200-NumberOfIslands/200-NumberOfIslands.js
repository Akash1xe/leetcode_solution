// Last updated: 12/23/2026, 10:57:57 PM
/**
 * @param {character[][]} grid
 * @return {number}
 */

function DFS(i, j, visited, grid, rows, col) {  // helper function of the DFS traversal
  if (i < 0 || j < 0 || i >= rows || j >= col || visited[i][j] || grid[i][j] === '0') { 
    return;
  }  // check if visited[i][j]===true so already visited  return and if grid[i][j]=0 return 

  visited[i][j] = true;  // while traversing markk the element at i,j visited= true 

  DFS(i, j + 1, visited, grid, rows, col); // traverse row forward
  DFS(i + 1, j, visited, grid, rows, col); // traverse col downward
  DFS(i, j - 1, visited, grid, rows, col); // row Bckward
  DFS(i - 1, j, visited, grid, rows, col); // col move up
}

var numIslands = function (grid) {
  let rows = grid.length; //these two are useful to create the new Visited array of amd mark false
  let col = grid[0].length;

  let visited = Array.from({ length: rows }, () => Array(col).fill(false)); // mark false
  let count = 0; // this tell how many island is there 

  for (let i = 0; i < rows; i++) { // treverse the given grid 
    for (let j = 0; j < col; j++) {
      if (grid[i][j] === '1' && !visited[i][j]) { // only Call Dfs if land and not visited
        DFS(i, j, visited, grid, rows, col);
        count++; // if all good then we find island increment the count 
      }
    }
  }

  return count; // return the count 
};


//DRY RUN IN THE NOTE 


//ALGO

/*
⚙️ Algorithm (DFS Approach)

Input:
A 2D grid of size rows × cols containing '1' and '0'.

Initialize variables:

rows = grid.length

cols = grid[0].length

visited → a 2D array of the same size as grid, initialized to false.

count = 0 (to store the number of islands)

Traverse each cell of the grid:
For every cell (i, j) in the grid:

If grid[i][j] == '1' and visited[i][j] == false,
→ It means we have found a new island.

Call the DFS function starting from (i, j)

Increment count by 1

DFS function (Depth-First Search):
The DFS explores all connected '1's of the current island.

If the current cell is out of bounds, or
grid[i][j] == '0', or
visited[i][j] == true → return (stop exploring)

Mark visited[i][j] = true

Recursively call DFS in 4 directions:

Up → (i - 1, j)

Down → (i + 1, j)

Left → (i, j - 1)

Right → (i, j + 1)

After all cells are checked:
Return count as the total number of islands.

\U0001f9e0 Time and Space Complexity

Time Complexity: O(rows × cols)
Every cell is visited at most once.

Space Complexity: O(rows × cols)
For the visited matrix and recursive DFS call stack.
 */