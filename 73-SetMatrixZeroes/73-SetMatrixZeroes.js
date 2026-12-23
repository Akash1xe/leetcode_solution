// Last updated: 12/23/2026, 11:04:00 PM
/**
 * @param {number[][]} matrix
 * @return {void} Do not return anything, modify matrix in-place instead.
 */
var setZeroes = function(matrix) {
    let n = matrix.length;
    let m = matrix[0].length;
    let colo = 1;

    for (let i = 0; i < n; i++) {
        for (let j = 0; j < m; j++) {
            if (matrix[i][j] === 0) {
                matrix[i][0] = 0;
                if (j !== 0) {
                    matrix[0][j] = 0;
                } else {
                    colo = 0;
                }
            }
        }
    }

    for (let i = 1; i < n; i++) {
        for (let j = 1; j < m; j++) {
            if (matrix[i][0] === 0 || matrix[0][j] === 0) {
                matrix[i][j] = 0;
            }
        }
    }

    if (matrix[0][0] === 0) {
        for (let i = 0; i < m; i++) {
            matrix[0][i] = 0;
        }
    }

    if (colo === 0) {
        for (let i = 0; i < n; i++) {
            matrix[i][0] = 0;
        }
    }
};
