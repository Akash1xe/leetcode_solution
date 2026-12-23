// Last updated: 12/23/2026, 10:50:18 PM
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
    int tilt = 0;

    int dfs(TreeNode* root) {
        if (!root)
            return 0;

        int leftSum = dfs(root->left);
        int rightSum = dfs(root->right);

        tilt += abs(leftSum - rightSum);

        return leftSum + rightSum + root->val;
    }

    int findTilt(TreeNode* root) {
        dfs(root);
        return tilt;
    }
};

/*
Intuition:
Each node needs the sum of its left and right subtrees
to calculate its tilt.
After computing the tilt, return the subtree sum to the parent.

Why it works:
Postorder traversal guarantees that both subtree sums are already
known before processing the current node, allowing the tilt of
every node to be calculated exactly once.
*/