// Last updated: 12/23/2026, 11:02:49 PM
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
var inorderTraversal = function(root) {
    
    //Inorder (left → root → right)

    let result = []; // we are storing result here 

    function inorder(node){

        if(node===null)return;
        inorder(node.left); // teraversing right 
        result.push(node.val); // pushing the value
        inorder(node.right);  // traversing the right

    }

    inorder(root);  // passing the value 
    return result;  // return the result
};