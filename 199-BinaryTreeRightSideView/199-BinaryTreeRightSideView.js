// Last updated: 12/23/2026, 10:57:59 PM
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
var rightSideView = function(root) {

    if(!root) return [];  //if no roo then empty  arr return

    let result=[];  // this store result
    let queue=[root];  //initlize the queue with root and then keep passing left right until tree traverse

  while(queue.length>0){  // traverse complete tree
        let levelSize=queue.length;  // level  lenght 
        for(let i=0;i<levelSize;i++){  // traversing a level of the tree
            let node = queue.shift(); // poping out the value of the current level

            if(i===levelSize-1){  // we dont push all the value of the level just the last node that will be the right view
                result.push(node.val);  // pushing the last of level 
            }

            if(node.left) queue.push(node.left);  // re-uploading the value in the queue because root is poped out so push left
            if(node.right) queue.push(node.right);//do same

        }
  }

  return result;  // return the result
    
};

//dry run in the note