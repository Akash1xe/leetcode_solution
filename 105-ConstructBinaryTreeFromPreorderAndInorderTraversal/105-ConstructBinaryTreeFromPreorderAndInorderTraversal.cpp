// Last updated: 12/23/2026, 11:01:58 PM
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
    unordered_map<int, int> inorderIndex; // value -> index in inorder
    int preorderIndex = 0;                // current root index in preorder

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {

        // Store every value's index from inorder
        for (int i = 0; i < inorder.size(); i++) {
            inorderIndex[inorder[i]] = i;
        }

        return generateTree(preorder, 0, inorder.size() - 1);
    }

    TreeNode* generateTree(vector<int>& preorder, int left, int right) {

        // Base case: no nodes left
        if (left > right)
            return nullptr;

        // Current preorder element is the root
        int rootValue = preorder[preorderIndex++];
        TreeNode* root = new TreeNode(rootValue);

        // Find root position in inorder
        int mid = inorderIndex[rootValue];

        // Build left subtree
        root->left = generateTree(preorder, left, mid - 1);

        // Build right subtree
        root->right = generateTree(preorder, mid + 1, right);

        return root;
    }
};