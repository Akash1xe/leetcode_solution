// Last updated: 12/23/2026, 10:42:39 PM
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
    int ans = 0;

    void dfs(TreeNode* root, int mn, int mx) {
        if (root == nullptr)
            return;

        // Update minimum and maximum value seen on the current root-to-node path
        mn = min(mn, root->val);
        mx = max(mx, root->val);

        // Maximum difference for this path
        ans = max(ans, mx - mn);

        dfs(root->left, mn, mx);
        dfs(root->right, mn, mx);
    }

    int maxAncestorDiff(TreeNode* root) {
        dfs(root, root->val, root->val);
        return ans;
    }
};

/*
Intuition:

For every node, the answer only depends on the minimum and maximum ancestor
values encountered from the root to that node.

Instead of comparing every node with all of its ancestors (O(N²)),
we carry two values during DFS:

1. mn = smallest value seen on the current path.
2. mx = largest value seen on the current path.

At each node:
- Update mn and mx using the current node.
- The maximum possible ancestor difference on this path is (mx - mn).
- Update the global answer.
- Continue DFS for both children.

Time Complexity: O(N)
Each node is visited exactly once.

Space Complexity: O(H)
H is the height of the tree (recursion stack).
*/