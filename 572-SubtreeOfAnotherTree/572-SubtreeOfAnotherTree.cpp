// Last updated: 12/23/2026, 10:50:05 PM
class Solution {
public:

    // Compare whether two trees are identical
    bool isSame(TreeNode* a, TreeNode* b)
    {
        // Both trees ended together
        if(a == NULL && b == NULL)
            return true;

        // One ended but other didn't
        if(a == NULL || b == NULL)
            return false;

        // Values don't match
        if(a->val != b->val)
            return false;

        // Compare left and right subtree
        return (a->val==b->val) && isSame(a->left, b->left) &&
               isSame(a->right, b->right);
    }

    bool isSubtree(TreeNode* root, TreeNode* subRoot)
    {
        // No tree left to search
        if(root == NULL)
            return false;

        // Current node is the subtree root
        if(isSame(root, subRoot))
            return true;

        // Search left or right subtree
        return isSubtree(root->left, subRoot) ||
               isSubtree(root->right, subRoot);
    }
};