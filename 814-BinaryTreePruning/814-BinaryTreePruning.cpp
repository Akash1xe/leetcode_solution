// Last updated: 12/23/2026, 10:46:30 PM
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

    TreeNode* pruneTree(TreeNode* root) {

        if (!root)
            return nullptr;

        // Prune left subtree
        root->left = pruneTree(root->left);

        // Prune right subtree
        root->right = pruneTree(root->right);

        // Delete subtree if it contains no 1
        if (root->val == 0 && !root->left && !root->right)
            return nullptr;

        return root;
    }
};

/*
Intuition:
A node can only be deleted after checking whether its
left and right subtrees contain a node with value 1.

Why it works:
Postorder traversal first prunes both children.
After that, if the current node becomes a leaf with value 0,
its entire subtree contains no 1, so it can be removed.
*/