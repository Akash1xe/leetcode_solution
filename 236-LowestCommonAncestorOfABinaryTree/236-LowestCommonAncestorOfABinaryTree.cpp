// Last updated: 12/23/2026, 10:56:07 PM
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */

class Solution {
public:
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {

        // Base case:
        // If root is NULL OR we found either p or q,
        // then return root
        if (root == NULL || root == p || root == q) {
            return root;
        }

        // Recursively search in left subtree
        TreeNode* left = lowestCommonAncestor(root->left, p, q);

        // Recursively search in right subtree
        TreeNode* right = lowestCommonAncestor(root->right, p, q);

        // While coming back (post-order logic)

        // Case 1: If left is NULL → answer must be in right subtree
        if (left == NULL) {
            return right;
        }

        // Case 2: If right is NULL → answer must be in left subtree
        else if (right == NULL) {
            return left;
        }

        // Case 3: If both are NOT NULL →
        // p found in one side and q in another
        // So current root is the LCA
        else {
            return root;
        }
    }
};