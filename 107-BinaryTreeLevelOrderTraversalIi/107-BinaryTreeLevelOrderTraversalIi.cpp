// Last updated: 12/23/2026, 11:01:44 PM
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
    vector<vector<int>> levelOrderBottom(TreeNode* root) {

        // If the tree is empty, return an empty vector
        if (root == nullptr)
            return {};

        vector<vector<int>> result;
        queue<TreeNode*> q;

        // Start BFS from the root
        q.push(root);

        // Traverse level by level
        while (!q.empty()) {

            int levelSize = q.size();     // Number of nodes at current level
            vector<int> levelNodes;       // Stores values of current level

            // Process all nodes of the current level
            for (int i = 0; i < levelSize; i++) {

                TreeNode* node = q.front();
                q.pop();

                levelNodes.push_back(node->val);

                // Push left child if it exists
                if (node->left)
                    q.push(node->left);

                // Push right child if it exists
                if (node->right)
                    q.push(node->right);
            }

            // Store current level
            result.push_back(levelNodes);
        }

        // Reverse to get bottom-up level order traversal
        reverse(result.begin(), result.end());

        return result;
    }
};

/*
Intuition:
----------
1. Perform a normal Level Order Traversal (BFS) using a queue.
2. At each level:
   - Process all nodes currently in the queue.
   - Store their values in a temporary vector.
   - Push their children into the queue for the next level.
3. Store every level in the result.
4. Since BFS naturally gives levels from top to bottom,
   simply reverse the final result to obtain the bottom-up order.

Time Complexity: O(n)
- Every node is visited exactly once.
- Reversing the result takes O(number of levels), which is at most O(n).

Space Complexity: O(n)
- Queue may store up to one level of nodes.
- Result stores all node values.
*/