// Last updated: 12/23/2026, 10:49:00 PM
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
    int widthOfBinaryTree(TreeNode* root) {

        // If the tree is empty, width is 0
        if (root == nullptr)
            return 0;

        // Stores the maximum width found so far
        int maxWidth = 0;

        // Queue stores {node, index}
        // Use unsigned long long to avoid overflow
        queue<pair<TreeNode*,  long long>> q;

        // Root starts with index 0
        q.push({root, 0});

        while (!q.empty()) {

            int size = q.size();

            // Index of the first node in this level
            long long minIndex = q.front().second;

           long long first = 0;
           long long last = 0;

            for (int i = 0; i < size; i++) {

                TreeNode* node = q.front().first;

                // Normalize index to prevent overflow
                long long currIndex = q.front().second - minIndex;

                q.pop();

                if (i == 0)
                    first = currIndex;

                if (i == size - 1)
                    last = currIndex;

                // Left child index
                if (node->left)
                    q.push({node->left, 2 * currIndex + 1});

                // Right child index
                if (node->right)
                    q.push({node->right, 2 * currIndex + 2});
            }

            // Update maximum width
            maxWidth = max(maxWidth, (int)(last - first + 1));
        }

        return maxWidth;
    }
};

/*
Intuition
---------
Treat the binary tree as if it were a complete binary tree.

Assign an index to every node:
Root = 0
Left Child = 2*i + 1
Right Child = 2*i + 2

At every level:
1. Store the index of the first node (minIndex).
2. Subtract minIndex from every node's index so that the first node starts from 0.
   This keeps the indices small and prevents integer overflow.
3. Record the first and last normalized indices.
4. Width of the level = last - first + 1.
5. Take the maximum width over all levels.

Time Complexity:
O(N)

Space Complexity:
O(N)
*/