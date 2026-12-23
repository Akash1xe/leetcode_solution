// Last updated: 12/23/2026, 10:52:23 PM
class Solution {
public:
    TreeNode* deleteNode(TreeNode* root, int key) {

        // Tree is empty
        if (root == NULL)
            return NULL;

        // Node found at root
        if (root->val == key)
            return deleteRoot(root);

        TreeNode* curr = root;

        while (curr != NULL) {

            // Search in left subtree
            if (key < curr->val) {

                if (curr->left && curr->left->val == key) {
                    curr->left = deleteRoot(curr->left);
                    break;
                }

                curr = curr->left;
            }

            // Search in right subtree
            else {

                if (curr->right && curr->right->val == key) {
                    curr->right = deleteRoot(curr->right);
                    break;
                }

                curr = curr->right;
            }
        }

        return root;
    }

public:

    // Deletes the root of a subtree
    TreeNode* deleteRoot(TreeNode* root) {

        // No left child
        if (root->left == NULL)
            return root->right;

        // No right child
        if (root->right == NULL)
            return root->left;

        // Find the largest node in left subtree
        TreeNode* temp = root->left;
        while (temp->right != NULL) {
            temp = temp->right;
        }

        // Connect right subtree
        temp->right = root->right;

        // Return left subtree
        return root->left;
    }
};