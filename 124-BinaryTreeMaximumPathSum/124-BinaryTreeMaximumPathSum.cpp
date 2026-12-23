// Last updated: 12/23/2026, 11:00:48 PM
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
    int maxi;

    int findingMaxi(TreeNode* root) {
        if (root == nullptr)
            return 0;

        int left = max(0, findingMaxi(root->left));
        int right = max(0, findingMaxi(root->right));

        // Path passing through current node
        maxi = max(maxi, left + right + root->val);

        // Return the maximum gain to parent
        return max(left, right) + root->val;
    }

    int maxPathSum(TreeNode* root) {
        maxi = INT_MIN;
        findingMaxi(root);
        return maxi;
    }
};