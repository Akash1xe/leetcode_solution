// Last updated: 12/23/2026, 10:51:30 PM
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
var findMode = function(root) {
    let prev=null;  // this is the previous pointer this is used in comparing
    let count =0;  // this is stooring how many thime the number is appering if the number 
    let maxCount=0;  // amx appering
    let modes=[]; // this store the max appering number

    function inOrder(node){  // this is inOrder traversal
        if(!node) return [];  // return the empty []
        inOrder(node.left); // go left
        if(prev===node.val){  // prev node is equal to current node so incremennt count 
            count++;  
        }else{
            count=1; // this condition handle the first node visit becues at first prev=0 so the first node count =1
        }

        prev=node.val;  // keep moving the prev to the current node this is doine after the all operation above is done

        if(count>maxCount){
            maxCount=count;//update the max count
            modes=[node.val]; // and store the node that is occuring most
        }else if(count===maxCount){
            modes.push(node.val); // if the count eqaul to max count so there is two element of same max count so store both
        }

           inOrder(node.right); // go right

    }
    inOrder(root);  // initilize the inOrder with root
    return modes;  // return the store mode value
    
};

//DRY RUN IN THE NOTE 

//ALGO

/*
Algorithm to Find Mode(s) in BST

Input: Root of a BST (root)
Output: Array of mode(s) (value(s) with maximum frequency)

Initialize variables:

prev = null → to remember the previous node value

count = 0 → current value’s frequency

maxCount = 0 → maximum frequency seen so far

modes = [] → array to store mode(s)

Define helper function inorder(node):

If node == null, return

Recursive call: inorder(node.left)

Process current node:

If prev === node.val, increment count

Else, set count = 1

Update prev = node.val

Update modes:

If count > maxCount → maxCount = count and modes = [node.val]

Else if count === maxCount → modes.push(node.val)

Recursive call: inorder(node.right)

Call: inorder(root)

Return: modes

Notes

In-order traversal ensures we visit BST nodes in sorted order.

prev helps track consecutive duplicates.

count keeps the frequency of the current value.

maxCount keeps track of the highest frequency seen so far.

modes collects all values that occur maxCount times.
 */