// Last updated: 12/23/2026, 10:34:09 PM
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
    // Find Lowest Common Ancestor (LCA)
    TreeNode* lca(TreeNode* root, int p, int q) {
        if (root == NULL)
            return NULL;

        if (root->val == p || root->val == q)
            return root;

        TreeNode* left = lca(root->left, p, q);
        TreeNode* right = lca(root->right, p, q);

        if (left && right)
            return root;

        return left ? left : right;
    }

    // Find path from current node to target
    bool findPath(TreeNode* root, int target, string &path) {
        if (root == NULL)
            return false;

        if (root->val == target)
            return true;

        // Try Left
        path.push_back('L');
        if (findPath(root->left, target, path))
            return true;
        path.pop_back();

        // Try Right
        path.push_back('R');
        if (findPath(root->right, target, path))
            return true;
        path.pop_back();

        return false;
    }

    string getDirections(TreeNode* root, int startValue, int destValue) {
        // Step 1: Find LCA
        TreeNode* ancestor = lca(root, startValue, destValue);

        // Step 2: Find paths from LCA
        string startPath = "";
        string destPath = "";

        findPath(ancestor, startValue, startPath);
        findPath(ancestor, destValue, destPath);

        // Step 3: Convert start path to 'U'
        string up(startPath.size(), 'U');

        // Step 4: Return final answer
        return up + destPath;
    }
};

/*
Intuition:

1. Find the Lowest Common Ancestor (LCA) of start and destination.
2. Find the path from LCA to the start node.
3. Find the path from LCA to the destination node.
4. Replace every step in the start path with 'U' because we move upward.
5. Append the destination path (L/R).

Example:

        5
      /   \
     1     2
    /     / \
   3     6   4

start = 3
dest = 6

LCA = 5

Path(5 -> 3) = "LL"
Path(5 -> 6) = "RL"

"LL" becomes "UU"

Answer = "UU" + "RL" = "UURL"

Time Complexity: O(n)
- LCA: O(n)
- Find start path: O(n)
- Find destination path: O(n)

Overall: O(n)

Space Complexity: O(h)
- h = height of the tree (recursion stack)
*/