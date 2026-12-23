// Last updated: 12/23/2026, 10:44:03 PM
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
 * @return {boolean}
 */

class TreeNode{
    constructor(val){
        this.val=val;
        this.left=null;
        this.right=null;
    }
}

var isCompleteTree = function(root) {
    let queue = [root];
    let past = false;
    while(queue.length){
        let node = queue.shift()
        
        if(node === null){
            past = true;
            
            }else{
                if(past===true){
                    return false
                }

                queue.push(node.left);
                queue.push(node.right);



            }
        
        }
        
        return true;
    
};