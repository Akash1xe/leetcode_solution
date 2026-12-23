// Last updated: 12/23/2026, 10:49:28 PM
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
    vector<double> averageOfLevels(TreeNode* root) {
        vector<double> ans;

        if (root == nullptr)
            return ans;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {

            int size = q.size();
            long long sum = 0;

            // Process one complete level
            for (int i = 0; i < size; i++) {

                TreeNode* node = q.front();
                q.pop();

                sum += node->val;

                if (node->left)
                    q.push(node->left);

                if (node->right)
                    q.push(node->right);
            }

            ans.push_back((double)sum / size);
        }

        return ans;
    }
};

/*
Intuition:

1. Use Breadth First Search (Level Order Traversal).
2. Queue always stores the nodes of the current level.
3. Before processing a level, store its size.
4. Traverse exactly 'size' nodes, calculate their sum,
   and push their children into the queue.
5. Average of the current level = sum / size.
6. Repeat until the queue becomes empty.

Time Complexity: O(N)
Each node is visited exactly once.

Space Complexity: O(N)
Queue may contain all nodes of one level in the worst case.
*/