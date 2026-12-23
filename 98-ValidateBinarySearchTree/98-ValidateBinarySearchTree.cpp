// Last updated: 12/23/2026, 11:02:28 PM
class Solution {
public:

    // Function to check whether every node lies within (low, high)
    bool solve(TreeNode* root, long long low, long long high) {

        // Empty tree is always a valid BST
        if (root == nullptr)
            return true;

        // Current node must lie strictly between low and high
        if (root->val <= low || root->val >= high)
            return false;

        // Left subtree:
        // values must be smaller than current node
        bool left = solve(root->left, low, root->val);

        // Right subtree:
        // values must be greater than current node
        bool right = solve(root->right, root->val, high);

        return left && right;
    }

    bool isValidBST(TreeNode* root) {

        // Initially every value is allowed
        return solve(root, LLONG_MIN, LLONG_MAX);
    }
};