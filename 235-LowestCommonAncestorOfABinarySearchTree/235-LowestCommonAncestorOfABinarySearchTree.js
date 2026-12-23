// Last updated: 12/23/2026, 10:56:17 PM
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
    
    if(!root) return null;  // if not root retrun null
    if(root===p||root===q) return root ;  // if 

    let left=lowestCommonAncestor(root.left,p,q);  //tarverse left part
    let right=lowestCommonAncestor(root.right,p,q); // traverse right [art]

    if(left && right) return root;

    return left?left:right ;  // if the left true than return left else right
    
};

//DRY RUN IN THE NOTE.
//ALGO

/*
Algorithm (Recursive Approach)

Base Case:
If the current root is null, return null.
If root is equal to p or q, return root.

Recursive Case:

Recursively check the left subtree: left = lowestCommonAncestor(root.left, p, q)

Recursively check the right subtree: right = lowestCommonAncestor(root.right, p, q)

Decision:

If both left and right are non-null, it means p and q are in different subtrees. So root is their LCA.

If only one side is non-null, return that side (because both p and q are in that subtree).

If both are null, return null.

 */