// Last updated: 12/23/2026, 10:43:38 PM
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
    // Stores the total number of moves required.
    int moves = 0;

    // Returns the coin balance of the current subtree.
    //
    // Return value meaning:
    //  +ve -> This subtree has extra coins to send to its parent.
    //  -ve -> This subtree needs coins from its parent.
    //   0  -> This subtree is perfectly balanced.
    int dfs(TreeNode* root) {

        // Base case:
        // An empty subtree has no coins and needs no coins.
        if (root == nullptr)
            return 0;

        // Solve left subtree first (Postorder DFS).
        int left = dfs(root->left);

        // Solve right subtree.
        int right = dfs(root->right);

        // Every coin crossing an edge counts as one move.
        //
        // abs(left)  = coins moving between current node and left child.
        // abs(right) = coins moving between current node and right child.
        //
        // Example:
        // left = +2  -> child sends 2 coins upward.
        // left = -2  -> parent sends 2 coins downward.
        //
        // In both cases, exactly 2 moves happen.
        moves += abs(left) + abs(right);

        // Return this subtree's balance.
        //
        // left      -> extra/needed coins from left subtree
        // right     -> extra/needed coins from right subtree
        // root->val -> coins present at current node
        // -1        -> current node keeps exactly one coin
        //
        // Formula:
        // balance = left + right + currentCoins - 1
        return left + right + root->val - 1;
    }

    int distributeCoins(TreeNode* root) {

        // Start Postorder DFS.
        dfs(root);

        // Total minimum moves.
        return moves;
    }
};

/*
=========================================================================
INTUITION
=========================================================================

Every node must finally have exactly ONE coin.

Instead of moving coins explicitly, every subtree tells its parent:

1. "I have extra coins."
2. "I need coins."

The returned value is called the BALANCE.

Balance Meaning

 +3 -> This subtree sends 3 coins to its parent.
 -2 -> This subtree needs 2 coins from its parent.
  0 -> Already balanced.

Example:

        3
       / \
      0   0

Left subtree returns  -1
Right subtree returns -1

Root receives:

left  = -1
right = -1

Meaning:
- Left child needs one coin.
- Right child needs one coin.

Root sends one coin to each child.

Moves:

abs(-1) + abs(-1) = 2

Return balance:

-1 + (-1) + 3 - 1 = 0

Whole tree is balanced.

=========================================================================
WHY POSTORDER?
=========================================================================

A parent cannot know its balance until both children are solved.

Therefore we process

Left
 ↓
Right
 ↓
Parent

This is exactly Postorder Traversal.

=========================================================================
TIME COMPLEXITY
=========================================================================

O(N)

Each node is visited exactly once.

=========================================================================
SPACE COMPLEXITY
=========================================================================

O(H)

H = Height of tree (recursion stack).

Worst case:
O(N)

Balanced tree:
O(log N)
*/