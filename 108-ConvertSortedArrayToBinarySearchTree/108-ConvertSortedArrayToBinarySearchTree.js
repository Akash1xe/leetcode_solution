// Last updated: 12/23/2026, 11:01:48 PM
/**
 * Definition for a binary tree node.
 * function TreeNode(val, left, right) {
 *     this.val = (val===undefined ? 0 : val)
 *     this.left = (left===undefined ? null : left)
 *     this.right = (right===undefined ? null : right)
 * }
 */
/**
 * @param {number[]} nums
 * @return {TreeNode}
 */
var sortedArrayToBST = function(nums) {

    function ConstructBST(start,end){  // start 0 , end =nums.lenght-1

    if(start>end) return null;
      let mid = Math.floor((start+end)/2); // since mid of the sorted array is root node
      let node = new TreeNode(nums[mid]);  // this is the root of the binary e=search tree 

      node.left=ConstructBST(start,mid-1); // go left of the mid start from "start" brcause left small that root,right
      node.right=ConstructBST(mid+1,end);  // go right
      
      
      return node; // return node 

    }
    
   return ConstructBST(0,nums.length-1)

};


//DRY RUN IN THE NOTE