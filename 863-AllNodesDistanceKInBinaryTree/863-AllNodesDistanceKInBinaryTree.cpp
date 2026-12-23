// Last updated: 12/23/2026, 10:45:53 PM
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    // Stores parent of every node.
    unordered_map<TreeNode*, TreeNode*> parent;

    // BFS to record the parent of each node.
    void markParents(TreeNode* root) {
        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {
            TreeNode* node = q.front();
            q.pop();

            // Save parent of left child.
            if (node->left) {
                parent[node->left] = node;
                q.push(node->left);
            }

            // Save parent of right child.
            if (node->right) {
                parent[node->right] = node;
                q.push(node->right);
            }
        }
    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        // Step 1: Build parent mapping.
        markParents(root);

        // Keeps track of visited nodes to avoid revisiting.
        unordered_map<TreeNode*, bool> vis;

        // BFS queue starting from target node.
        queue<TreeNode*> q;

        q.push(target);
        vis[target] = true;

        int level = 0;

        // Perform level order traversal.
        while (!q.empty()) {
            int size = q.size();

            // Stop when we've reached distance k.
            if (level == k)
                break;

            level++;

            while (size--) {
                TreeNode* node = q.front();
                q.pop();

                // Visit left child.
                if (node->left && !vis[node->left]) {
                    vis[node->left] = true;
                    q.push(node->left);
                }

                // Visit right child.
                if (node->right && !vis[node->right]) {
                    vis[node->right] = true;
                    q.push(node->right);
                }

                // Visit parent.
                if (parent.count(node) && !vis[parent[node]]) {
                    vis[parent[node]] = true;
                    q.push(parent[node]);
                }
            }
        }

        // All remaining nodes in the queue are at distance k.
        vector<int> ans;

        while (!q.empty()) {
            ans.push_back(q.front()->val);
            q.pop();
        }

        return ans;
    }
};

/*
Intuition:
----------
A binary tree allows movement only from parent to child, but this problem
also requires moving from a node back to its parent.

1. First, perform a BFS from the root to store every node's parent.
2. Then start a BFS from the target node.
3. From each node, explore:
   - Left child
   - Right child
   - Parent
4. A visited map prevents revisiting nodes since parent links create cycles.
5. When BFS reaches level k, every node currently in the queue is exactly
   k edges away from the target.

Time Complexity:
O(N)

Space Complexity:
O(N)
*/