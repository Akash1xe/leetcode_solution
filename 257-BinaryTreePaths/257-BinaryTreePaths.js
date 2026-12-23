// Last updated: 12/23/2026, 10:55:51 PM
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
 * @return {string[]}
 */
var binaryTreePaths = function(root) {
  let result = [] ;
  if(!root) return result;

  function solveUsingBackTracking(node,path){
    path.push(node.val);  //pushing the current node in this case we first push 1

    if(!node.left && !node.right){
        result.push(path.join('->')) ;  // if we explore the left and right side and nothing  left then we push the all value 
    }else{  // still node lef
       if(node.left) solveUsingBackTracking(node.left,path)  // thsis will traverse all the left
        if(node.right) solveUsingBackTracking(node.right,path)  // this will traverse all the right
    }

path.pop()  // before backtracking or going up make sure to pop
  }
  solveUsingBackTracking(root,[])
    return result;
};



//DRY RUN  

  //  1
  // / \
//  2   3
//   \
//    5

//Start backtrack(1, []) → path [1]
//Go left backtrack(2, [1]) → path [1,2]
//Go right backtrack(5, [1,2]) → path [1,2,5] → leaf → push "1->2->5"
//backtrack to [1,2] → pop → [1]
//Go right backtrack(3, [1]) → path [1,3] → leaf → push "1->3"
//Result = ["1->2->5","1->3"]
