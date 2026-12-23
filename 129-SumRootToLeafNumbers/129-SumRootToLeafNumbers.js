// Last updated: 12/23/2026, 11:00:32 PM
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
var sumNumbers = function(root) {

    function dfs(node ,currentSum){
       if (!node) return 0;   // if note return the 0

       currentSum=currentSum*10 + node.val;  // the logic of this is in the dry run it is very important 

       if(!node.left && !node.right) return currentSum;  // if there is no left or no rught we traverse all return the current sum

       return dfs(node.left,currentSum) + dfs(node.right,currentSum);  // traverse the left and the right annf get the vvalue into the current sum
          

    }

  return dfs(root,0); // pass the value since the currentSum initilize with the 0 and pass the value of the root as node
    
};


//dry run of the code is in the note 

//ALGO HERE 

/*

Algorithm: Sum Root-to-Leaf Numbers (DFS)

Input: root of the binary tree
Output: Sum of all numbers formed by root-to-leaf paths

Define a recursive function dfs(node, currentSum)

node = current tree node

currentSum = number formed so far along the path

Base Case:

If node is null, return 0 (no number from this path)

Update Current Number:

currentSum = currentSum * 10 + node.val

Check if Leaf Node:

If node.left is null and node.right is null:

Return currentSum (this is a complete root-to-leaf number)

Recursive Step:

Compute the sum of numbers from left subtree: leftSum = dfs(node.left, currentSum)

Compute the sum of numbers from right subtree: rightSum = dfs(node.right, currentSum)

Return Total:

return leftSum + rightSum

Start the DFS from root:

Call dfs(root, 0) and return the result

Key Idea:

currentSum carries the number formed along the current path.

Only leaf nodes contribute an actual number to the total sum.

Internal nodes just pass the currentSum down and combine the results from left and right subtrees.
 */

