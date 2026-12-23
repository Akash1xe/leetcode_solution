// Last updated: 12/23/2026, 10:43:17 PM
/**
 * @param {number[][]} grid
 * @return {number}
 */
var orangesRotting = function(grid) {
  if (grid.length === 0) return 0;

  let queue = []; // stores rotten oranges coordinates
  let totalOrange = 0;  // while traversing this treaverse the total it is used to chenck if the rotten orange equla to the total oragnfe
  let m = grid.length;
  let n = grid[0].length;
  let rottenOrange = 0; // storing the number of totten orange
  let days = 0; // calculating the time

  // Step 1: Count total oranges and store rotten ones
  for (let i = 0; i < m; i++) { // traversing and if the grid[i][j]==2 the  push  it into queue
    for (let j = 0; j < n; j++) {
      if (grid[i][j] !== 0) totalOrange++;
      if (grid[i][j] === 2) queue.push([i, j]);
    }
  }

  let dx = [0, 0, 1, -1];  // traversing the 2d matrix 
  let dy = [1, -1, 0, 0];

  // Step 2: BFS level order traversal
  while (queue.length > 0) {  // traversing the queue 
    let k = queue.length;
    rottenOrange += k; // keep increasing the rotten Orange

    for (let i = 0; i < k; i++) { // we can only pop the queue elemmnt
      const [x, y] = queue.shift();  // poping out 

      for (let j = 0; j < 4; j++) { //traveersing and adiing 
        let nx = x + dx[j];
        let ny = y + dy[j];

        if (nx < 0 || ny < 0 || nx >= m || ny >= n || grid[nx][ny] !== 1)
          continue;

        grid[nx][ny] = 2;
        queue.push([nx, ny]);
      }
    }

    if (queue.length > 0) days++;
  }

  return totalOrange === rottenOrange ? days : -1;
};
