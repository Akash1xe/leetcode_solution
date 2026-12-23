// Last updated: 12/23/2026, 10:51:15 PM
class Solution {
public:
    vector<int> largestValues(TreeNode* root) {

        // Stores the largest value of each level
        vector<int> ans;

        // If tree is empty, return empty answer
        if (root == NULL)
            return ans;

        // Queue for Level Order Traversal (BFS)
        queue<TreeNode*> q;
        q.push(root);

        // Traverse until all levels are processed
        while (!q.empty()) {

            // Number of nodes in current level
            int size = q.size();

            // Store maximum value of current level
            int mx = INT_MIN;

            // Process all nodes of current level
            while (size--) {

                // Get front node
                TreeNode* node = q.front();
                q.pop();

                // Update maximum value
                mx = max(mx, node->val);

                // Push left child if it exists
                if (node->left)
                    q.push(node->left);

                // Push right child if it exists
                if (node->right)
                    q.push(node->right);
            }

            // Store largest value of this level
            ans.push_back(mx);
        }

        return ans;
    }
};

/*
Intuition:
-----------
We need the largest value at every level of the binary tree.

Since we must process nodes level by level, Level Order Traversal (BFS)
is the best choice.

1. Put the root into a queue.
2. Process one level at a time.
3. For each level:
   - Initialize mx = INT_MIN.
   - Visit every node in that level.
   - Update mx with the maximum node value.
   - Push the node's children into the queue.
4. After finishing the level, store mx in the answer.
5. Repeat until the queue becomes empty.

Time Complexity:
----------------
O(n)
- Every node is visited exactly once.

Space Complexity:
-----------------
O(w)
- w = Maximum width of the binary tree.
- Worst case: O(n).
*/