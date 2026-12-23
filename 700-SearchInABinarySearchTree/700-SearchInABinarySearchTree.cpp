// Last updated: 12/23/2026, 10:47:17 PM
class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {

        // Continue searching until the node is found
        // or root becomes nullptr
        while (root != nullptr && root->val != val) {

            // Target value is greater, go to the right subtree
            if (root->val < val) {
                root = root->right;
            }
            // Target value is smaller, go to the left subtree
            else {
                root = root->left;
            }
        }

        // Return the found node or nullptr if not found
        return root;
    }
};