// Last updated: 12/23/2026, 10:32:49 PM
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
    void solve(TreeNode* left, TreeNode* right, int level) {
        if (!left || !right)
            return;

        // If current level is odd, swap the values
        if (level % 2 == 1)
            swap(left->val, right->val);

        // Visit mirror children
        solve(left->left, right->right, level + 1);
        solve(left->right, right->left, level + 1);
    }

    TreeNode* reverseOddLevels(TreeNode* root) {
        if (!root)
            return root;

        solve(root->left, root->right, 1);
        return root;
    }
};