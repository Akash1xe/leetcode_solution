// Last updated: 12/23/2026, 10:43:11 PM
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
    bool isCousins(TreeNode* root, int x, int y) {
        // Queue for BFS (Level Order Traversal)
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            int size = q.size();

            // Check whether x and y are found in the current level
            bool foundX = false;
            bool foundY = false;

            // Process all nodes of the current level
            while (size--) {
                TreeNode* node = q.front();
                q.pop();

                // Check if current node is x or y
                if (node->val == x)
                    foundX = true;

                if (node->val == y)
                    foundY = true;

                // Check if x and y are siblings
                if (node->left && node->right) {
                    int leftVal = node->left->val;
                    int rightVal = node->right->val;

                    if ((leftVal == x && rightVal == y) ||
                        (leftVal == y && rightVal == x))
                        return false;
                }

                // Push children for the next level
                if (node->left)
                    q.push(node->left);

                if (node->right)
                    q.push(node->right);
            }

            // Both found in the same level
            if (foundX && foundY)
                return true;

            // Only one found -> cannot be cousins
            if (foundX || foundY)
                return false;
        }

        return false;
    }
};

/*
Intuition:
-----------
Two nodes are cousins if:
1. They are on the same level (same depth).
2. They have different parents.

BFS processes the tree level by level.

For each level:
- Check whether x and y are present.
- Check whether they are siblings (same parent).
- If they are siblings, return false.
- If both appear in the same level, return true.
- If only one appears in a level, return false because the other
  cannot appear at the same depth later.

Time Complexity : O(N)
Space Complexity: O(N)
*/