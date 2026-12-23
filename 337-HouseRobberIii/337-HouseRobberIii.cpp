// Last updated: 12/23/2026, 10:54:29 PM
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
    // Returns:
    // first  -> Maximum money if we ROB the current node.
    // second -> Maximum money if we DO NOT ROB the current node.
    pair<int, int> DFS(TreeNode* root) {

        // Base case
        if (root == nullptr)
            return {0, 0};

        // Solve left and right subtrees first (Postorder Traversal)
        auto left = DFS(root->left);
        auto right = DFS(root->right);

        // If we rob current node, we cannot rob its children.
        int pick = root->val + left.second + right.second;

        // If we don't rob current node,
        // each child is free to choose the better option.
        int notPick =
            max(left.first, left.second) +
            max(right.first, right.second);

        return {pick, notPick};
    }

    int rob(TreeNode* root) {

        auto ans = DFS(root);

        // Final answer is whichever is better:
        // robbing the root or skipping the root.
        return max(ans.first, ans.second);
    }
};

/*

========================== INTUITION ==========================

This is a Tree DP problem.

For every node we have exactly two choices:

Choice 1 : Rob the current node.
Choice 2 : Do not rob the current node.

Instead of returning only one value from every subtree,
we return TWO values.

---------------------------------------------------------------

DFS(node) returns:

{
    pick,
    notPick
}

where,

pick
= Maximum money if current node IS robbed.

notPick
= Maximum money if current node IS NOT robbed.

---------------------------------------------------------------

Case 1 : Rob Current Node (pick)

If we rob the current node,
its immediate children cannot be robbed.

So,

pick =
current value
+ left.notPick
+ right.notPick

Code:

int pick = root->val + left.second + right.second;

---------------------------------------------------------------

Case 2 : Do Not Rob Current Node (notPick)

If we don't rob the current node,
each child can independently decide whether to rob itself
or not.

Therefore we simply take the better option from each child.

notPick =
max(left.pick, left.notPick)
+
max(right.pick, right.notPick)

Code:

int notPick =
max(left.first, left.second)
+
max(right.first, right.second);

---------------------------------------------------------------

Why Postorder Traversal?

We cannot calculate the answer for a node until
we already know the answers of both children.

So the order is

Left
Right
Node

which is Postorder Traversal.

---------------------------------------------------------------

Meaning of pair

first  -> pick
second -> notPick

Example

        3
       / \
      2   3

Suppose

DFS(2) = {2,0}
DFS(3) = {3,0}

For root

pick

= 3 + 0 + 0
= 3

notPick

= max(2,0) + max(3,0)

= 2 + 3

= 5

Return

{3,5}

Final answer

max(3,5)

= 5

---------------------------------------------------------------

Time Complexity

O(N)

Every node is visited exactly once.

---------------------------------------------------------------

Space Complexity

O(H)

H = Height of the tree.

Worst Case (Skew Tree): O(N)

Best/Average Case (Balanced Tree): O(log N)

===============================================================

*/