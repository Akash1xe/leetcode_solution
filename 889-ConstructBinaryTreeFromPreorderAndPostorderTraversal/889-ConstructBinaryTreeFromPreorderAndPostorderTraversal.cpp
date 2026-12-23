// Last updated: 12/23/2026, 10:45:09 PM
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
    unordered_map<int, int> postIndex;

    // Build tree using current preorder and postorder ranges.
    TreeNode* build(vector<int>& preorder, vector<int>& postorder,
                    int preL, int preR,
                    int postL, int postR) {

        // No nodes.
        if (preL > preR)
            return nullptr;

        // Single node.
        if (preL == preR)
            return new TreeNode(preorder[preL]);

        // First node in preorder is the root.
        TreeNode* root = new TreeNode(preorder[preL]);

        // Next preorder value is the root of the left subtree.
        int leftRoot = preorder[preL + 1];

        // Find left subtree root in postorder.
        int idx = postIndex[leftRoot];

        // Number of nodes in the left subtree.
        int leftSize = idx - postL + 1;

        // Build left subtree.
        root->left = build(preorder, postorder,
                           preL + 1,
                           preL + leftSize,
                           postL,
                           idx);

        // Build right subtree.
        root->right = build(preorder, postorder,
                            preL + leftSize + 1,
                            preR,
                            idx + 1,
                            postR - 1);

        return root;
    }

    TreeNode* constructFromPrePost(vector<int>& preorder,
                                   vector<int>& postorder) {

        // Store value -> index in postorder for O(1) lookup.
        for (int i = 0; i < postorder.size(); i++)
            postIndex[postorder[i]] = i;

        return build(preorder, postorder,
                     0, preorder.size() - 1,
                     0, postorder.size() - 1);
    }
};

/*
INTUITION

Preorder:
Root -> Left -> Right

Postorder:
Left -> Right -> Root

1. The first value in preorder is always the root.
2. The second value in preorder must be the root of the left subtree
   (if a left subtree exists).
3. Find that left-root value in postorder.
4. Everything from postL to that index belongs to the left subtree.
5. Compute:
      leftSize = idx - postL + 1
6. Split both traversals into left and right ranges.
7. Recursively construct left and right subtrees.

Using a hash map for postorder indices avoids repeated linear searches,
giving an overall O(n) time complexity.
*/