// Last updated: 12/23/2026, 11:05:09 PM
/**
 * @param {number[][]} matrix
 * @return {void} Do not return anything, modify matrix in-place instead.
 */
var rotate = function(matrix) {
let n=matrix.length;
let m=n;
for(let i=0;i<n;i++){
    for(let j=i;j<m;j++){
        [matrix[i][j],matrix[j][i]]= [matrix[j][i],matrix[i][j]];
        
    }
}

for(let i=0;i<n;i++){
    matrix[i].reverse();
}

    
};