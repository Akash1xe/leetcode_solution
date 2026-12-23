// Last updated: 12/23/2026, 10:41:08 PM
/**
 * @param {number[][]} mat
 * @return {number[][]}
 */
var diagonalSort = function(mat) {
    let m = mat.length;
    let n = mat[0].length;
    let mpp = new Map();

    // Group all elements of each diagonal
    for (let i = 0; i < m; i++) {
        for (let j = 0; j < n; j++) {
            let key = i - j;
            if (!mpp.has(key)) mpp.set(key, []);
            mpp.get(key).push(mat[i][j]);
        }
    }

    // Sort each diagonal group
    for (let [key, value] of mpp) {
        value.sort((a, b) => a - b);
    }

    // Place sorted elements back to their respective positions
    for (let i = 0; i < m; i++) {
        for (let j = 0; j < n; j++) {
            let key = i - j;
            mat[i][j] = mpp.get(key).shift();
        }
    }

    return mat;
};
