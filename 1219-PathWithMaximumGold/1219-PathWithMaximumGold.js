// Last updated: 12/23/2026, 10:40:36 PM
/**
 * @param {number[][]} grid
 * @return {number}
 */
var getMaximumGold = function(grid) {
  const rows = grid.length;
  const cols = grid[0].length;

  // DFS to collect gold starting from (i,j)
  const dfs = (i, j) => {
    // bounds check and no gold check
    if (
      i < 0 ||
      i >= rows ||
      j < 0 ||
      j >= cols ||
      grid[i][j] === 0
    ) return 0;

    // take gold from this cell
    const gold = grid[i][j];
    grid[i][j] = 0; // mark visited

    // explore 4 directions
    const up = dfs(i - 1, j);
    const down = dfs(i + 1, j);
    const left = dfs(i, j - 1);
    const right = dfs(i, j + 1);

    // restore gold for backtracking
    grid[i][j] = gold;

    // return max gold collected from this path
    return gold + Math.max(up, down, left, right);
  };

  let maxGold = 0;

  // try starting from every cell
  for (let i = 0; i < rows; i++) {
    for (let j = 0; j < cols; j++) {
      if (grid[i][j] > 0) {
        maxGold = Math.max(maxGold, dfs(i, j));
      }
    }
  }

  return maxGold;
};



// Note the DRY run is the same as the problem This is the Word Search problem (LeetCode #79). SO no need to do dry run