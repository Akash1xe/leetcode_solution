// Last updated: 12/23/2026, 11:02:32 PM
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
 * @return {void} Do not return anything, modify root in-place instead.
 */
var recoverTree = function(root) {
    let first=null; 
    let second=null;
    let prev=null;  // this  value check if the current value is less than prev the we add first=prev,second =node 

    function inorder(node){

          if (!node) return;
        inorder(node.left);  // initilizing the inorder traversal  // since inorder is left,root,right

        if(prev && prev.val>node.val){  // if prev.vela is grater than node.val so we can do the swap operation
            if(!first){  // if there is no first means firstt ===null
                first=prev;   // first=prev since prev grater than node so first should be gratest
            }
            second=node;  // keep updating the second
        }

        prev=node;  // keep updating the node 
        inorder(node.right);  // go right
    }
    inorder(root); 
   
   if(first && second){  //swap operation
    let temp = first.val;
    first.val=second.val;
    second.val=temp;
   }
    
};


//ALGO

/*
if (prev && prev.val > node.val) {
  if (!first) first = prev;   // first wrong (too-large) node
  second = node;              // always update to current (too-small) node
}
prev = node;                  // move prev forward
prev && prev.val > node.val
Detects an inversion: inorder should be ascending, so if previous value > current value something is swapped.

if (!first) first = prev;
On the first inversion we see, prev is the bigger wrong node. We record it only once.

second = node;
On every inversion, the current node is the smaller wrong node. Updating each time makes it work for both adjacent and non-adjacent swaps.

prev = node;
Always advance prev after the check so the next comparison uses the right “previous” node.

After traversal:
Swap first.val and second.val to restore the BST without changing its shape.


 */