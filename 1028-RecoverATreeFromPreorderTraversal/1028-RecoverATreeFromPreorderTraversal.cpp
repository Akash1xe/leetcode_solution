// Last updated: 12/23/2026, 10:42:37 PM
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
    int n;

    // Recursively builds the tree.
    // depth -> expected depth of the current node.
    // i     -> current position in the traversal string.
    TreeNode* solve(const string& traversal, int& i, int depth) {

        // If we've reached the end of the string,
        // there are no more nodes to process.
        if (i >= n)
            return nullptr;

        // Count how many '-' characters are present.
        int j = i;
        while (j < n && traversal[j] == '-') {
            j++;
        }

        int dash = j - i;

        // If the number of dashes doesn't match the
        // expected depth, this subtree doesn't exist.
        // IMPORTANT:
        // We DO NOT move 'i' because this node belongs
        // to one of our ancestors.
        if (dash != depth)
            return nullptr;

        // Skip the dashes.
        i += dash;

        // Read the node's value.
        int value = 0;
        while (i < n && isdigit(traversal[i])) {
            value = value * 10 + (traversal[i] - '0');
            i++;
        }

        // Create the current node.
        TreeNode* root = new TreeNode(value);

        // Since preorder is Root -> Left -> Right,
        // recursively build the left subtree first.
        root->left = solve(traversal, i, depth + 1);

        // Then build the right subtree.
        root->right = solve(traversal, i, depth + 1);

        return root;
    }

    TreeNode* recoverFromPreorder(string traversal) {
        n = traversal.size();

        // Shared index for parsing the string.
        int i = 0;

        // Root always starts at depth 0.
        return solve(traversal, i, 0);
    }
};

/*
====================== INTUITION ======================

Input:
"1-2--3--4-5--6--7"

Rule:
Number of '-' = Depth of the node.

Example:

1       -> depth 0
-2      -> depth 1
--3     -> depth 2
--4     -> depth 2
-5      -> depth 1
--6     -> depth 2
--7     -> depth 2

-------------------------------------------------------

Idea:

Each recursive call expects to build exactly ONE node
at a specific depth.

Suppose we call:

solve(depth = 2)

It looks at the next node in the string.

Case 1:
--------
Next node has 2 dashes.

Expected = 2
Actual   = 2

Create the node.

Then recursively build:

left  -> depth 3
right -> depth 3

-------------------------------------------------------

Case 2:
--------
Next node has only 1 dash.

Expected = 2
Actual   = 1

This node cannot belong here.

Return NULL immediately.

Notice:
We DO NOT move 'i'.

That node will be processed by one of our ancestors.

-------------------------------------------------------

Why does this work?

Because preorder always visits:

Root
Left
Right

So after finishing the left subtree,
the next unread node either

1) belongs to the right subtree
or

2) belongs to an ancestor.

The depth check tells us exactly which case it is.

-------------------------------------------------------

Time Complexity : O(n)
Each character is visited only once.

Space Complexity : O(h)
where h is the height of the tree
(recursion stack).

=======================================================
*/