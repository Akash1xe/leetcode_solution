// Last updated: 12/23/2026, 10:44:23 PM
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
 * @param {number} low
 * @param {number} high
 * @return {number}
 */
var rangeSumBST = function(root, low, high) {

    let sum=0;

    function dfs(node){
        if(!node) return null;  // if  not node return null
           
           if(node.val>=low && node.val<=high){  // if in renge so can can add into sum variable
            sum+=node.val;
           }

           if(node.val > low){  // if still le so go left
            dfs(node.left);
           }
           
             if(node.val<high){  // if still left go right
            dfs(node.right);
           }


    }

    dfs(root);
    return sum;  // rturn sum
    
};

//DRY RUN 

/*

Step 5: Dry Run Example

Tree:

       10
      /  \
     5    15
    / \     \
   3   7     18


low = 7, high = 15

Traversal:

Node 10 → in range → sum = 10

10 > 7 → go left (5)

10 < 15 → go right (15)

Node 5 → not in range → sum = 10

5 > 7? No → skip left

5 < 15? Yes → go right (7)

Node 7 → in range → sum = 17

Node 15 → in range → sum = 32

Node 18 → 18 > 15 → ignore

Final sum = 32 ✅
 */