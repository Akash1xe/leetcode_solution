// Last updated: 12/23/2026, 11:02:09 PM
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
    bool check(TreeNode* leftTree, TreeNode* rightTree) {
        // Both nodes are null
        if (!leftTree && !rightTree) return true;

        // One node is null or values are different
        if (!leftTree || !rightTree || leftTree->val != rightTree->val)
            return false;

        // Compare outer and inner children
        return check(leftTree->left, rightTree->right) &&
               check(leftTree->right, rightTree->left);
    }

    bool isSymmetric(TreeNode* root) {
        if (!root) return true;

        return check(root->left, root->right);
    }
};

/*
Intuition:
-----------
A binary tree is symmetric if its left subtree is the mirror image of
its right subtree.

For two nodes to be mirror images:
1. Their values must be equal.
2. The left child of the first node should match the right child
   of the second node.
3. The right child of the first node should match the left child
   of the second node.

We recursively compare these mirrored pairs.
If every pair satisfies these conditions, the tree is symmetric.

Time Complexity: O(n)
- Every node is visited once.

Space Complexity: O(h)
- Recursive call stack, where h is the height of the tree.
- Worst case: O(n) for a skewed tree.
- Best/Average: O(log n) for a balanced tree.
*/