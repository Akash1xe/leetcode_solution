// Last updated: 12/23/2026, 11:02:20 PM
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
 * @return {number[][]}
 */
var levelOrder = function(root) {

    if(!root) return [];  // if not roo return empty array
    let result=[];  // this will store result
    let queue=[root];  // initilizing the que with root for looping or traversing

    while(queue.length>0){  // traversing 

        let levelSize=queue.length;  // current level size
        let levelValue=[];  // this will store current level value

        for(let i=0;i<levelSize;i++){  // travesing the current level of tree
            let node =queue.shift();  // poping out the value from the queue
            levelValue.push(node.val);  // and pushing it to the array name levelValue

            if(node.left)queue.push(node.left);  // going the left
            if(node.right)queue.push(node.right);  // going right
        }

        result.push(levelValue);  // pushing the levelValue arry to the result array

    }
      return result;  // return result array
    
};


//DRY RUN in the NOTE