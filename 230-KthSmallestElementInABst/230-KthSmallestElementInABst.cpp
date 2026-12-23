// Last updated: 12/23/2026, 10:56:29 PM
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
    // Stores the answer
    int ans = -1;

    // Inorder traversal (Left -> Root -> Right)
    void inorder(TreeNode* root, int &k) {

        // If tree is empty, return
        if (root == NULL)
            return;

        // Visit all nodes in the left subtree
        inorder(root->left, k);

        // Current node is visited
        k--;

        // If this is the kth visited node,
        // store its value as the answer
        if (k == 0) {
            ans = root->val;
            return;
        }

        // Visit all nodes in the right subtree
        inorder(root->right, k);
    }

    int kthSmallest(TreeNode* root, int k) {

        // Perform inorder traversal
        inorder(root, k);

        // Return the kth smallest value
        return ans;
    }
};