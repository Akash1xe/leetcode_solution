// Last updated: 12/23/2026, 10:43:27 PM
class Solution {
public:
    vector<vector<int>> verticalTraversal(TreeNode* root) {

        // nodes[x][y] will store all node values at position (x, y)
        // map sorts x (vertical) and y (level) automatically
        // multiset sorts values if multiple nodes at same position
        map<int, map<int, multiset<int>>> nodes;

        // Queue for BFS: stores (node, (x, y))
        queue<pair<TreeNode*, pair<int, int>>> todo;

        // Start from root at position (0, 0)
        todo.push({root, {0, 0}});

        // BFS traversal
        while (!todo.empty()) {

            // Get front element from queue
            auto p = todo.front();

            // Remove it from queue
            todo.pop();

            // Current node
            TreeNode* temp = p.first;

            // x = vertical position
            int x = p.second.first;

            // y = level (depth)
            int y = p.second.second;

            // Store node value at (x, y)
            nodes[x][y].insert(temp->val);

            // If left child exists
            if (temp->left) {
                // Move left: x-1, and down: y+1
                todo.push({temp->left, {x - 1, y + 1}});
            }

            // If right child exists
            if (temp->right) {
                // Move right: x+1, and down: y+1
                todo.push({temp->right, {x + 1, y + 1}});
            }
        }

        // Final answer
        vector<vector<int>> ans;

        // Traverse verticals (sorted by x)
        for (auto p : nodes) {

            vector<int> col; // one vertical column

            // Traverse levels (sorted by y)
            for (auto q : p.second) {

                // Add all elements (sorted by multiset)
                col.insert(col.end(), q.second.begin(), q.second.end());
            }

            // Add this column to answer
            ans.push_back(col);
        }

        // Return final vertical traversal
        return ans;
    }
};