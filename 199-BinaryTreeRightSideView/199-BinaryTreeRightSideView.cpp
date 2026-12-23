// Last updated: 12/23/2026, 10:57:51 PM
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
    vector<int> rightSideView(TreeNode* root) {

        // If tree is empty, return empty vector
        if (root == nullptr)
            return {};

        vector<int> result;       // Stores right side view
        queue<TreeNode*> q;       // Queue for level order traversal
        q.push(root);             // Start with root

        // Traverse the tree level by level
        while (!q.empty()) {

            int levelSize = q.size(); // Number of nodes in current level

            // Traverse all nodes of current level
            for (int i = 0; i < levelSize; i++) {

                TreeNode* node = q.front();
                q.pop();

                // Last node of the current level
                if (i == levelSize - 1) {
                    result.push_back(node->val);
                }

                // Push left child
                if (node->left)
                    q.push(node->left);

                // Push right child
                if (node->right)
                    q.push(node->right);
            }
        }

        return result;
    }
};

/*
Intuition:
----------
We perform a Level Order Traversal (BFS).

At every level:
1. Traverse all nodes.
2. The last node processed at that level is the rightmost node.
3. Store only that node in the answer.

Since BFS processes one level at a time, we can easily identify the
rightmost node by checking if the current node is the last node
of that level (i == levelSize - 1).

Time Complexity : O(n)
Space Complexity: O(n)
*/