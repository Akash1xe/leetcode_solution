// Last updated: 12/23/2026, 10:45:38 PM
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
    // Store all leaf nodes in left-to-right order
    void getLeaves(TreeNode* root, vector<int>& leaves) {
        if (!root) return;

        // If current node is a leaf
        if (!root->left && !root->right) {
            leaves.push_back(root->val);
            return;
        }

        getLeaves(root->left, leaves);
        getLeaves(root->right, leaves);
    }

    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int> leaves1, leaves2;

        getLeaves(root1, leaves1);
        getLeaves(root2, leaves2);

        return leaves1 == leaves2;
    }
};

/*
Intuition:
- Traverse both trees using DFS.
- Whenever a leaf node is found, store its value in a vector.
- Since DFS visits left subtree before right subtree, the leaves are stored
  in left-to-right order.
- Finally, compare the two vectors.
- If both vectors are identical, the trees are leaf-similar.

Time Complexity: O(n + m)
- n = nodes in first tree
- m = nodes in second tree

Space Complexity: O(n + m)
- Vectors store all leaf nodes.
- Recursive call stack is O(height of tree).
*/