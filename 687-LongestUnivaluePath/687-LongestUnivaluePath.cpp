// Last updated: 12/23/2026, 10:48:34 PM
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
    int maxi = 0;

    // Returns the longest downward univalue path (in edges)
    int DFS(TreeNode* root) {

        // Base case
        if (root == nullptr)
            return 0;

        // Get longest paths from left and right subtrees
        int left = DFS(root->left);
        int right = DFS(root->right);

        int leftPath = 0;
        int rightPath = 0;

        // Extend left path if values match
        if (root->left && root->left->val == root->val)
            leftPath = left + 1;

        // Extend right path if values match
        if (root->right && root->right->val == root->val)
            rightPath = right + 1;

        // Update the longest path passing through this node
        maxi = max(maxi, leftPath + rightPath);

        // Return the longer path to the parent
        return max(leftPath, rightPath);
    }

    int longestUnivaluePath(TreeNode* root) {
        DFS(root);
        return maxi;
    }
};

/*
Intuition:

1. Traverse the tree using postorder DFS.
2. For every node, compute the longest downward path from its left and right child.
3. If a child's value is the same as the current node, extend that path by 1 edge.
4. The longest path passing through the current node is:
       leftPath + rightPath
   Update the global answer.
5. Return only the longer of the two paths because a parent can continue
   the path in only one direction.

Time Complexity: O(N)
- Every node is visited exactly once.

Space Complexity: O(H)
- H is the height of the tree.
- Worst Case: O(N)
- Balanced Tree: O(log N)
*/