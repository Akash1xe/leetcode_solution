// Last updated: 12/23/2026, 11:02:04 PM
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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {

        vector<vector<int>> ans;

        // If tree is empty, return empty answer
        if (root == NULL)
            return ans;

        queue<TreeNode*> q;
        q.push(root);

        // true  -> Left to Right
        // false -> Right to Left
        bool leftToRight = true;

        while (!q.empty()) {

            // Number of nodes at current level
            int n = q.size();

            // Store current level values
            vector<int> level(n);

            for (int i = 0; i < n; i++) {

                // Get current node
                TreeNode* node = q.front();
                q.pop();

                // Calculate correct position based on traversal direction
                int index = leftToRight ? i : (n - 1 - i);

                // Store node value
                level[index] = node->val;

                // Push left child
                if (node->left)
                    q.push(node->left);

                // Push right child
                if (node->right)
                    q.push(node->right);
            }

            // Store current level
            ans.push_back(level);

            // Reverse direction for next level
            leftToRight = !leftToRight;
        }

        return ans;
    }
};

/*
Intuition:

1. Perform a normal Level Order Traversal (BFS) using a queue.

2. For every level, create a vector whose size is equal to the number
   of nodes present at that level.

3. If the current direction is Left -> Right,
   place each node at index = i.

4. If the current direction is Right -> Left,
   place each node at index = n - 1 - i.

5. After processing one level, flip the direction so the next level
   is traversed in the opposite order.

This avoids reversing the vector after every level, keeping the solution
efficient.

Time Complexity : O(n)
- Every node is visited exactly once.

Space Complexity : O(n)
- Queue + answer vector.
*/