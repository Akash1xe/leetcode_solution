// Last updated: 12/23/2026, 10:50:37 PM
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int diameter = 0;

    // Returns the height of the current subtree
    int height(TreeNode* root) {
        // Base case
        if (root == NULL)
            return 0;

        // Find height of left and right subtree
        int leftHeight = height(root->left);
        int rightHeight = height(root->right);

        // Diameter passing through current node
        diameter = max(diameter, leftHeight + rightHeight);

        // Return height of current subtree
        return 1 + max(leftHeight, rightHeight);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        height(root);
        return diameter;
    }
};

/*
Intuition:

- The diameter of a binary tree is the longest path between any two nodes.
- The longest path passing through a node is:
      left subtree height + right subtree height
- During a single DFS, compute the height of every subtree.
- At each node, update the global diameter using:
      diameter = max(diameter, leftHeight + rightHeight)
- Finally, return the maximum diameter found.

Time Complexity: O(n)
- Every node is visited exactly once.

Space Complexity: O(h)
- Recursive stack, where h is the height of the tree.
*/