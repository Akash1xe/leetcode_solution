// Last updated: 12/23/2026, 10:41:37 PM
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

    // Returns:
    // first  -> LCA of the deepest leaves in this subtree
    // second -> Maximum depth of this subtree
    pair<TreeNode*, int> dfs(TreeNode* root) {

        // Empty subtree
        if (root == NULL)
            return {NULL, 0};

        // Solve left subtree
        auto left = dfs(root->left);

        // Solve right subtree
        auto right = dfs(root->right);

        // Left subtree has deeper leaves
        if (left.second > right.second) {
            return {left.first, left.second + 1};
        }

        // Right subtree has deeper leaves
        if (right.second > left.second) {
            return {right.first, right.second + 1};
        }

        // Both subtrees have the same depth.
        // Current node becomes the LCA.
        return {root, left.second + 1};
    }

    TreeNode* lcaDeepestLeaves(TreeNode* root) {
        return dfs(root).first;
    }
};

/*
------------------------------------------------------------
INTUITION

Every recursive call returns two things:

1. TreeNode*
   -> LCA of the deepest leaves inside this subtree.

2. int
   -> Maximum depth of this subtree.

At every node:

Case 1:
Left depth > Right depth

        root
       /
 deeper

All deepest leaves are in the left subtree,
so return the left subtree's answer.

------------------------------------------------------------

Case 2:
Right depth > Left depth

        root
          \
         deeper

All deepest leaves are in the right subtree,
so return the right subtree's answer.

------------------------------------------------------------

Case 3:
Left depth == Right depth

        root
       /    \
 deepest deepest

Deepest leaves exist on both sides.

The first node connecting both sides is the current node.

Therefore,
Current node becomes the Lowest Common Ancestor.

------------------------------------------------------------

Why Postorder?

The parent cannot decide until both children tell:

1. Their deepest depth.
2. Their LCA.

Hence we process

Left
↓

Right
↓

Current

which is Postorder Traversal.

------------------------------------------------------------

Time Complexity : O(n)

Every node is visited exactly once.

Space Complexity : O(h)

h = height of tree (recursive stack)

------------------------------------------------------------

*/