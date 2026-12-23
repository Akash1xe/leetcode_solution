// Last updated: 12/23/2026, 11:01:51 PM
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
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {

        // Store value -> index in inorder traversal
        unordered_map<int, int> inorderIndex;
        for (int i = 0; i < inorder.size(); i++)
            inorderIndex[inorder[i]] = i;

        return build(inorder, 0, inorder.size() - 1,
                     postorder, 0, postorder.size() - 1,
                     inorderIndex);
    }

private:
    TreeNode* build(vector<int>& inorder,
                    int inStart,
                    int inEnd,
                    vector<int>& postorder,
                    int postStart,
                    int postEnd,
                    unordered_map<int, int>& inorderIndex) {

        // Base case
        if (inStart > inEnd || postStart > postEnd)
            return nullptr;

        // Last element of current postorder range is the root
        TreeNode* root = new TreeNode(postorder[postEnd]);

        // Find root index in inorder
        int rootIndex = inorderIndex[root->val];

        // Number of nodes in left subtree
        int leftSize = rootIndex - inStart;

        // Build left subtree
        root->left = build(inorder,
                           inStart,
                           rootIndex - 1,
                           postorder,
                           postStart,
                           postStart + leftSize - 1,
                           inorderIndex);

        // Build right subtree
        root->right = build(inorder,
                            rootIndex + 1,
                            inEnd,
                            postorder,
                            postStart + leftSize,
                            postEnd - 1,
                            inorderIndex);

        return root;
    }
};

/*
Intuition
---------

1. The last element of the current Postorder range is always the root.
2. Locate the root in the Inorder traversal.
3. Elements on the left of the root belong to the left subtree.
4. Elements on the right belong to the right subtree.
5. Compute the size of the left subtree.
6. Divide both traversals into left and right ranges and recursively
   construct the tree.

Time Complexity: O(n)

Space Complexity: O(n)
*/