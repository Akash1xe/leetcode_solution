// Last updated: 12/23/2026, 10:55:43 PM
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
    vector<string> ans;

    void dfs(TreeNode* root, string path) {
        if (!root)
            return;

        if (!path.empty())
            path += "->";

        path += to_string(root->val);

        if (!root->left && !root->right) {
            ans.push_back(path);
            return;
        }

        dfs(root->left, path);
        dfs(root->right, path);
    }

    vector<string> binaryTreePaths(TreeNode* root) {
        dfs(root, "");
        return ans;
    }
};

/*
Intuition:
Build the current root-to-node path while traversing.
Whenever a leaf node is reached, save the complete path.

Why it works:
DFS explores every root-to-leaf path exactly once, ensuring all valid paths
are collected.
*/