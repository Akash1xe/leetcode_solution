// Last updated: 12/23/2026, 11:02:16 PM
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
 * @return {boolean}
 */
var isSymmetric = function(root) {

    if(root===null)return true; 

    function symmetric(t1,t2){
        if(t1===null && t2===null) return true;
            if(t1===null || t2===null) return false;

            return(t1.val===t2.val)&&
            symmetric(t1.left,t2.right)&&symmetric(t1.right,t2.left);
           

    } 

    return symmetric(root.left,root.right); //this is passing the value while returning 
};