// Last updated: 12/23/2026, 10:59:36 PM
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
 * @return {number[]}
 */
var preorderTraversal = function(root) {
    let result = [];

    function dfs(node) {
        if (!node) return;
        result.push(node.val);   // Root
        dfs(node.left);          // Left
        dfs(node.right);         // Right
    }

    dfs(root);
    return result;
};
