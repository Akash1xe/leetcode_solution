// Last updated: 12/23/2026, 11:02:35 PM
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
var isValidBST = function(root) {
    
    function helper(node,min,max){ 
        if(node===null) return true;  // empty tree is valid
           
     // current node must be strictly between min and max

        if(node.val<=min || node.val>=max) return false ; // if it exist between the -infinaty and +infinity return false
         
          // check left and right recursively with updated bounds
         return helper(node.left,min,node.val) && helper(node.right,node.val,max); // this code keep traversing and update the value of min,max also check condition
           

    }
     // initial call with infinite bounds
   return helper(root,-Infinity,Infinity)
    
};


//DRY RUN IN THE NOTE

/*
ALGO

Algorithm: Validate Binary Search Tree

Start with the root node.

Allowed range = from –∞ to +∞.

At each node:

If the node is null (empty), return true (empty tree is valid).

If the node’s value is not strictly between the allowed minimum and maximum, return false (rule broken).

Check the left child:

Call the same function on the left node.

New allowed range = (current min, current node’s value) (because all left values must be < current).

Check the right child:

Call the same function on the right node.

New allowed range = (current node’s value, current max) (because all right values must be > current).

If both left and right checks return true, return true for the current node.

At the end:

If all nodes passed the checks, the tree is a valid BST.



 */