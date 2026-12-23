// Last updated: 12/23/2026, 10:38:46 PM
class Solution {
public:
    int ans = 0;

    // lastLeft = true  -> previous move was Left
    // lastLeft = false -> previous move was Right
    void dfs(TreeNode* node, bool lastLeft, int length) {

        if (node == NULL)
            return;

        // Update maximum ZigZag length
        ans = max(ans, length);

        if (lastLeft) {
            // Continue ZigZag by going Right
            dfs(node->right, false, length + 1);

            // Restart ZigZag by going Left
            dfs(node->left, true, 1);
        }
        else {
            // Continue ZigZag by going Left
            dfs(node->left, true, length + 1);

            // Restart ZigZag by going Right
            dfs(node->right, false, 1);
        }
    }

    int longestZigZag(TreeNode* root) {

        if (root == NULL)
            return 0;

        // Start by taking first edge Left
        dfs(root->left, true, 1);

        // Start by taking first edge Right
        dfs(root->right, false, 1);

        return ans;
    }
};