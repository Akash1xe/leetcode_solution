// Last updated: 12/23/2026, 10:48:02 PM
/**
 * @param {number[][]} image
 * @param {number} sr
 * @param {number} sc
 * @param {number} color
 * @return {number[][]}
 */
var floodFill = function(image, sr, sc, color) {

    let n = image.length;
    let m = image[0].length;
    let inialColour = image[sr][sc];  // this is where we start traverse the and changing colour this is the starting coprdite 
    let delRow = [0,1,0,-1];  // this is the cordinate to traverse  row
    let delCol = [1,0,-1,0]; // this si the cordinate to traverse the coloum

    // DFS function for the traversal of the matrix
    const dfs = (r, c) => {  
        image[r][c] = color; // change the colour of the inintial row and col and then change the dfs call with new row and new col
        // my comment: this assigns the new color to current cell

        for(let i = 0; i < 4; i++){ // traverse the delRow,delCol 

            let newRow = r + delRow[i];  // update row index 
            let newCol = c + delCol[i];  // updated col index

            // this is the condition for the traversl
            // check boundaries, same initial color, and not already colored
            if(
                newRow >= 0 && newRow < n && 
                newCol >= 0 && newCol < m && 
                image[newRow][newCol] === inialColour && 
                image[newRow][newCol] !== color
            ){
                dfs(newRow, newCol)
            }  
        }
    }

    if(inialColour !== color) dfs(sr, sc); // apply the dfs initial call

    return image ;
};
