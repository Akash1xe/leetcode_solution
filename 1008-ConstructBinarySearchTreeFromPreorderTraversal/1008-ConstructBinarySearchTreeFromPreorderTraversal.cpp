// Last updated: 12/23/2026, 10:42:58 PM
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

    // This function starts building the BST from preorder traversal
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        int i = 0;  
        // 'i' keeps track of current index in preorder array

        return build(preorder, i, INT_MAX);
        // Call helper function with upper bound = INT_MAX
    }

    // Helper function to build BST using preorder traversal
    TreeNode* build(vector<int>& preorder, int& i, int bound) {

        // Base case:
        // 1. If we have used all elements
        // 2. If current value is greater than allowed bound
        if (i >= preorder.size() || preorder[i] > bound)
            return nullptr;

        // Create a new tree node using current preorder value
        TreeNode* root = new TreeNode(preorder[i]);
        // preorder[i] becomes root value

        i++;
        // Move index to next element for subtree construction

        // Build left subtree
        // Left subtree values must be smaller than root->val
        root->left = build(preorder, i, root->val);

        // Build right subtree
        // Right subtree values must be smaller than the current bound
        root->right = build(preorder, i, bound);

        // Return the constructed subtree root
        return root;
    }
};