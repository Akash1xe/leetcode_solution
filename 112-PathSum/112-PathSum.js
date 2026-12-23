// Last updated: 12/23/2026, 11:01:31 PM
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
 * @param {number} targetSum
 * @return {boolean}
 */
var hasPathSum = function(root, targetSum) {
 
 if(root===null)return false;

   // now check for lef and right value

   if(root.left===null && root.right===null){
    return targetSum===root.val ;
   }
    
    let requiredSum = targetSum-root.val;

    return hasPathSum(root.left,requiredSum) || hasPathSum(root.right,requiredSum)
};



