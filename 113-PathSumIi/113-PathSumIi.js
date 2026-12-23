// Last updated: 12/23/2026, 11:01:25 PM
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
 * @param {number} targetSum
 * @return {number[][]}
 */
var pathSum = function(root, targetSum) {
    
    let result =[] ;

    function dfs(node,sum,path){
        if(!node) return;
         
         path.push(node.val) ; // pushing the current value for the recursin

         if(!node.left && !node.right && node.val===sum){  // if there is no right and there is no left and nodeval===sum 
            result.push([...path]); // push the path arr theat containing the sum arr
         }else{
            dfs(node.left,sum-node.val,path); //Recursion goin left and minising the current ndoe from targetSUM
         dfs(node.right,sum-node.val,path); //Recursion goin left and minising the current ndoe from targetSUM
         }
           
        
       path.pop();  // poping out the value and going back from  patth to complete traverse

    }

    dfs(root,targetSum,[])

    return result;
};