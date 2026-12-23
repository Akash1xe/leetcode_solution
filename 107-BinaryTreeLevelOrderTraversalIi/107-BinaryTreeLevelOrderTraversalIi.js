// Last updated: 12/23/2026, 11:01:49 PM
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
var levelOrderBottom = function(root) {
    // If the tree is empty, return an empty array
    if (!root) return [];

    let result = [];        // To store each level's nodes
    let queue = [root];     // Initialize queue with root for BFS

    // BFS loop: process nodes level by level
    while (queue.length > 0) {

        let levelSize = queue.length; // Number of nodes at current level
        let levelNode = [];           // To store current level's values

        // Process all nodes at current level
        for (let i = 0; i < levelSize; i++) {
            let node = queue.shift(); // Take the first node in the queue
            levelNode.push(node.val); // Add its value to current level array

            // Add child nodes to queue for next level
            if (node.left) queue.push(node.left);
            if (node.right) queue.push(node.right);
        }

        // Add the current level to the result
        result.push(levelNode);
    }

    // Reverse the result to get bottom-up level order
    return result.reverse();
};
