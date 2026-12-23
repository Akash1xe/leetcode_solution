// Last updated: 12/23/2026, 10:50:43 PM
/**
 * Definition for a binary tree node.
 * function TreeNode(val, left, right) {
 *     this.val = (val===undefined ? 0 : val)
 *     this.left = (left===undefined ? null : left)
 *     this.right = (right===undefined ? null : right)
 * }
 */
/**
 * @param {TreeNode} root
 * @return {number}
 */

var diameterOfBinaryTree = function(root) {
    let diameter = { value: 0 };
    findHeight(root, diameter);
    return diameter.value;
};

function findHeight(root, diameter) {
    if (root === null) {
        return 0;
    }

    let lh = findHeight(root.left, diameter);
    let rh = findHeight(root.right, diameter);

    diameter.value = Math.max(diameter.value, lh + rh);
    return 1 + Math.max(lh, rh);
}