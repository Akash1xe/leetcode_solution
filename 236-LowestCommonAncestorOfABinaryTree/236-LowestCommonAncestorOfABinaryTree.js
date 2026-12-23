// Last updated: 12/23/2026, 10:56:15 PM
/**
 * Definition for a binary tree node.
 * function TreeNode(val) {
 *     this.val = val;
 *     this.left = this.right = null;
 * }
 */
/**
 * @param {TreeNode} root
 * @param {TreeNode} p
 * @param {TreeNode} q
 * @return {TreeNode}
 */
var lowestCommonAncestor = function(root, p, q) {
    // base cases
    if (root === null) return null;
    if (root === p || root === q) return root;

    // look for p and q in left and right subtrees
    const left = lowestCommonAncestor(root.left, p, q);
    const right = lowestCommonAncestor(root.right, p, q);

    // if p and q found in different subtrees → root is LCA
    if (left && right) return root;

    // otherwise LCA is deeper in one subtree
    return left ? left : right;
};
