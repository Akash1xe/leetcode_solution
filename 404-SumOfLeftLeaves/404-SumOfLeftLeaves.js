// Last updated: 12/23/2026, 10:53:22 PM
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
var sumOfLeftLeaves = function(root) {

    function DFS(node,isLeft){

        if(!node) return 0;

        if(!node.left && !node.right) return isLeft?node.val:0 ;

       return DFS(node.left,true) +  DFS(node.right,false)

    }
    
   return DFS(root,false)
};