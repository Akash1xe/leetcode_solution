// Last updated: 12/23/2026, 10:41:05 PM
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
    int deepestLeavesSum(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);

        int ans = 0;

        while (!q.empty()) {
            int n = q.size();
            ans = 0;  // Reset sum for the current level

            while (n--) {
                TreeNode* node = q.front();
                q.pop();

                ans += node->val;  // Add current node's value

                if (node->left)
                    q.push(node->left);

                if (node->right)
                    q.push(node->right);
            }
        }

        return ans;
    }
};

/*
Intuition:
- Perform a level order traversal (BFS).
- At each level, reset the sum to 0.
- Add the value of every node in the current level.
- Push all children into the queue for the next level.
- Since BFS visits levels from top to bottom, the last level processed is
  the deepest level. Therefore, the final value of 'ans' is the sum of all
  deepest leaves.

Algorithm:
1. Push the root into the queue.
2. While the queue is not empty:
   - Get the number of nodes in the current level.
   - Reset ans = 0.
   - Process every node of that level:
       - Add its value to ans.
       - Push its left and right child (if they exist).
3. After the loop ends, return ans.

Time Complexity: O(N)
- Every node is visited exactly once.

Space Complexity: O(N)
- In the worst case, the queue stores all nodes of one level.
*/