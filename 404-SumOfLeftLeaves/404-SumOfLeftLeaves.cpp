// Last updated: 12/23/2026, 10:53:14 PM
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
    int sum = 0;

    void dfs(TreeNode* root) {
        if (!root)
            return;

        if (root->left &&
            !root->left->left &&
            !root->left->right)
            sum += root->left->val;

        dfs(root->left);
        dfs(root->right);
    }

    int sumOfLeftLeaves(TreeNode* root) {
        dfs(root);
        return sum;
    }
};

/*
Intuition:
Visit every node and check whether its left child is a leaf.
If yes, add its value to the answer.

Why it works:
Every node is visited once, and each left leaf is counted exactly once.
*/