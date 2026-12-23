// Last updated: 12/23/2026, 10:56:09 PM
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

        while (root != nullptr) {

            // Both nodes are in the left subtree
            if (p->val < root->val && q->val < root->val) {
                root = root->left;
            }

            // Both nodes are in the right subtree
            else if (p->val > root->val && q->val > root->val) {
                root = root->right;
            }

            // One node is on the left and the other on the right
            // (or one of them is the current root)
            else {
                return root;
            }
        }

        return nullptr;
    }
};