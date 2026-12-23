// Last updated: 12/23/2026, 10:56:37 PM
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
    // Function to calculate the height by moving only to the left
    int leftHeight(TreeNode* root) {
        int height = 0;

        while (root) {
            height++;
            root = root->left;
        }

        return height;
    }

    // Function to calculate the height by moving only to the right
    int rightHeight(TreeNode* root) {
        int height = 0;

        while (root) {
            height++;
            root = root->right;
        }

        return height;
    }

    int countNodes(TreeNode* root) {
        // If tree is empty
        if (root == nullptr) {
            return 0;
        }

        // Find leftmost and rightmost heights
        int lh = leftHeight(root);
        int rh = rightHeight(root);

        // If both heights are equal, it is a perfect binary tree
        if (lh == rh) {
            return (1 << lh) - 1;
        }

        // Otherwise, recursively count left and right subtrees
        return 1 + countNodes(root->left) + countNodes(root->right);
    }
};

/*
Intuition:
-----------
A complete binary tree can have some perfect subtrees.

1. Compute the height by following only left children.
2. Compute the height by following only right children.
3. If both heights are equal, the subtree is a perfect binary tree.
   Number of nodes = 2^height - 1.
4. Otherwise, recursively count nodes in the left and right subtrees.

This avoids traversing every node in perfect subtrees.

Example:
---------
        1
      /   \
     2     3
    / \   /
   4   5 6

For the root:
Left Height  = 3
Right Height = 2

Not perfect, so:
1 + count(left) + count(right)

Left subtree:
    2
   / \
  4   5

Left Height = Right Height = 2
Nodes = 2^2 - 1 = 3

Right subtree:
   3
  /
 6

Left Height = 2
Right Height = 1

Not perfect:
1 + 1 + 0 = 2

Total = 1 + 3 + 2 = 6

Time Complexity:
----------------
O((log n)^2)

Space Complexity:
-----------------
O(log n)
(Recursion depth equals the height of the tree.)
*/