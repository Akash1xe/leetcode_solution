// Last updated: 12/23/2026, 10:50:48 PM
/**
 * @param {number[][]} mat
 * @return {number[][]}
 */
var updateMatrix = function(mat) {

    let n = mat.length;
    let m = mat[0].length;

    let dist = Array.from({ length: n }, () => Array(m).fill(0)); // this is the distance matrix 
    let visited = Array.from({ length: n }, () => Array(m).fill(0));  // we dont manipilate the real data so we take the visited array

    let queue = []; // this is store data that are if the row col has 0 so we store it and take dist =0

    for (let i = 0; i < n; i++) {
        for (let j = 0; j < m; j++) {
            if (mat[i][j] === 0) {
                queue.push([[i, j], 0]); // store in the queue and has the distance 0 bec the shortest distance itself
                visited[i][j] = 1; // and mark them visited
            } else {
                visited[i][j] = 0; // else mark them unvisited
            }
        }
    }

    let delRow = [-1, 0, +1, 0];
    let delCol = [0, +1, 0, -1];

    while (queue.length > 0) { // keep popping out the visited and check for its left and right and apply
        const [[row, col], steps] = queue.shift(); // shift row col with step we keep increase step if it is not mark visited in the first BFS
        dist[row][col] = steps; // mark the dist[row][col] as the same step as queue [row][col]

        for (let i = 0; i < 4; i++) { // traverse the matrix 

            let newRow = row + delRow[i]; // new row after each(i) traversal
            let newCol = col + delCol[i]; // new col after each(i) traversal

            if (newRow >= 0 && newCol >= 0 && newRow < n && newCol < m && visited[newRow][newCol] === 0) { // condition check

                visited[newRow][newCol] = 1; // if satisfy mark the 1 in the visited array and push it in queue with one step increase 

                queue.push([[newRow, newCol], steps + 1]); // we increase step if it is not mark visited in the first time and keep doing
            }
        }
    }

    return dist; // return the dist matrix because in question asking for the distance and we are storing the distance in the dist matrix 
};


//DRY RUN IN THE NOTE