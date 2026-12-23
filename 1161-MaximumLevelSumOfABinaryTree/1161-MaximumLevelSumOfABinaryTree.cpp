// Last updated: 12/23/2026, 10:42:29 PM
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
    int maxLevelSum(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);

        int level = 1;
        int ans = 1;
        long long maxSum = LLONG_MIN;

        while (!q.empty()) {
            int size = q.size();
            long long sum = 0;

            // Traverse all nodes of the current level
            while (size--) {
                TreeNode* node = q.front();
                q.pop();

                sum += node->val;

                // Push left child for the next level
                if (node->left)
                    q.push(node->left);

                // Push right child for the next level
                if (node->right)
                    q.push(node->right);
            }

            // Update answer if current level has a larger sum
            if (sum > maxSum) {
                maxSum = sum;
                ans = level;
            }

            level++;
        }

        return ans;
    }
};

/*
Intuition:
We perform a Level Order Traversal (BFS) because BFS naturally visits
the tree one level at a time.

For every level:
1. Calculate the sum of all node values.
2. Compare it with the maximum sum found so far.
3. If the current sum is larger, store the current level as the answer.

Since BFS processes levels in order (1, 2, 3, ...), the first level
with the maximum sum is automatically returned.

Time Complexity: O(n)
- Every node is visited exactly once.

Space Complexity: O(n)
- Queue stores at most one level of the tree.
*/