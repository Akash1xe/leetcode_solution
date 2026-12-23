// Last updated: 12/23/2026, 11:00:55 PM
class TreeNode {
    constructor(val = 0, left = null, right = null) {
        this.val = val;
        this.left = left;
        this.right = right;
    }
}

var maxPathSum = function(root) {
    let maxi = { value: -Infinity };
    findingMaxi(root, maxi);
    return maxi.value;
};

function findingMaxi(root, maxi) {
    if (root === null) return 0;

    let left = Math.max(0, findingMaxi(root.left, maxi));
    let right = Math.max(0, findingMaxi(root.right, maxi));

    maxi.value = Math.max(maxi.value, left + right + root.val);

    return Math.max(left, right) + root.val;
}
