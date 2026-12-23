// Last updated: 12/23/2026, 10:56:36 PM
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
 * @param {number} k
 * @return {number}
 */
var kthSmallest = function(root, k) {

  let result=null;
  let count=0

  function inorder(node){

    if(!node || result!==null) return result;
     inorder(node.left);
     count++;
     if(count===k){
        result=node.val;
        return;
     }

     inorder(node.right);
  }
    inorder(root);

    return result;
};

//ALGO

/*
Initialize:

count = 0 → to count how many nodes have been visited so far (in sorted order).

result = null → will store the k-th smallest value once found.

Define a helper function inorder(node):

If the node is null or result is already found, just return (base case).

Recursively call inorder(node.left) to visit the left subtree.

After the left subtree, increment count because we are now at the current node in sorted order.

If count === k, we found our answer → store node.val in result and return.

Finally, call inorder(node.right) to visit the right subtree.

Start the traversal with inorder(root).

Return result at the end.

This works in O(h + k) time where h is tree height (but typically O(n) worst case).

 */