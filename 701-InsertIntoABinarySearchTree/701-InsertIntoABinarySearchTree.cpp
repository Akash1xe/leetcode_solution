// Last updated: 12/23/2026, 10:47:14 PM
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
    TreeNode* insertIntoBST(TreeNode* root, int val) {

        // If tree is empty, create the root node
        if (root == NULL) {
            return new TreeNode(val);
        }

        // Start from the root
        TreeNode* curr = root;

        while (true) {

            // Insert in the right subtree
            if (val > curr->val) {

                // If right child doesn't exist, insert here
                if (curr->right == NULL) {
                    curr->right = new TreeNode(val);
                    break;
                }

                // Otherwise move to the right child
                curr = curr->right;
            }

            // Insert in the left subtree
            else {

                // If left child doesn't exist, insert here
                if (curr->left == NULL) {
                    curr->left = new TreeNode(val);
                    break;
                }

                // Otherwise move to the left child
                curr = curr->left;
            }
        }

        // Return original root
        return root;
    }
};