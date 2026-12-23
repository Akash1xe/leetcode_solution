// Last updated: 12/23/2026, 10:43:54 PM
class Solution {
public:
    int cameras = 0;

    // 0 -> Needs Camera
    // 1 -> Has Camera
    // 2 -> Covered

    int dfs(TreeNode* root) {

        // NULL nodes are already covered
        if (root == NULL)
            return 2;

        int left = dfs(root->left);
        int right = dfs(root->right);

        // If any child needs camera,
        // place camera here.
        if (left == 0 || right == 0) {
            cameras++;
            return 1;
        }

        // If any child has camera,
        // this node is covered.
        if (left == 1 || right == 1)
            return 2;

        // Children are covered,
        // but nobody covers this node.
        return 0;
    }

    int minCameraCover(TreeNode* root) {

        if (dfs(root) == 0)
            cameras++;

        return cameras;
    }
};

/*
Intuition

Process the tree from bottom to top (Postorder DFS).

Each node returns one of three states:

0 -> Needs Camera
1 -> Has Camera
2 -> Covered

Rules:

1. If any child needs a camera,
   install a camera at the current node.

2. If any child already has a camera,
   current node is covered.

3. Otherwise, current node is not covered
   and asks its parent to place a camera.

Finally, if the root still needs a camera,
install one more camera.

Time Complexity : O(n)

Space Complexity : O(h)
(h = height of tree)
*/