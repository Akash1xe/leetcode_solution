// Last updated: 12/23/2026, 10:39:04 PM
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right)
 *         : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:

    TreeNode* removeLeafNodes(TreeNode* root, int target) {

        if (!root)
            return nullptr;

        // Process left subtree first
        root->left = removeLeafNodes(root->left, target);

        // Process right subtree
        root->right = removeLeafNodes(root->right, target);

        // Delete current node if it becomes a target leaf
        if (!root->left && !root->right && root->val == target)
            return nullptr;

        return root;
    }
};

/*
Intuition:
A node can become a leaf only after its children are removed.
Therefore, children must be processed before the parent.

Why it works:
Postorder traversal ensures both subtrees are updated first.
After that, we simply check whether the current node has become
a leaf with the target value. If yes, return nullptr to delete it.
*/