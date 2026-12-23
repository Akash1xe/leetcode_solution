// Last updated: 12/23/2026, 11:01:28 PM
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
var minDepth = function(root) {

    if(root===null){  // if the root is the null return the 0 
        return 0;
    } 

    if(root.left===null){  // if the left is null return the right hight
        return 1+ minDepth(root.right);
    }

    if(root.right===null){  // if the right null return the left height
        return 1+ minDepth(root.left);
    }

    let lh = minDepth(root.left);  // calculate the left height 
    let rh = minDepth(root.right);  // calculate the right height

    return 1 + Math.min(lh,rh); // return the minimum of left and the right height


    
};