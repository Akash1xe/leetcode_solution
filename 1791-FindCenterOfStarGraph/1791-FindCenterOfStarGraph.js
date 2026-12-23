// Last updated: 12/23/2026, 10:36:19 PM
/**
 * @param {number[][]} edges
 * @return {number}
 */
var findCenter = function(edges) {
    const [a, b] = edges[0];
    const [c, d] = edges[1];

    // The common node between first two edges is the center
    if (a === c || a === d) return a;
    return b;
};
