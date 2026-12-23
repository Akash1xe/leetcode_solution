// Last updated: 12/23/2026, 10:41:40 PM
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

    // Stores all node values that need to be deleted.
    unordered_set<int> del;

    // Stores the roots of all trees in the resulting forest.
    vector<TreeNode*> forest;

    //=========================================================
    // Postorder DFS
    //
    // Returns:
    // - The current node if it survives.
    // - nullptr if the current node is deleted.
    //=========================================================
    TreeNode* dfs(TreeNode* root) {

        // Base case: empty subtree.
        if (!root)
            return nullptr;

        // ----------------------------------------------------
        // Process left subtree first.
        // The returned pointer is either:
        // 1. Updated left child
        // 2. nullptr if left child was deleted
        // ----------------------------------------------------
        root->left = dfs(root->left);

        // Process right subtree in the same way.
        root->right = dfs(root->right);

        // ----------------------------------------------------
        // If current node should be deleted.
        // ----------------------------------------------------
        if (del.count(root->val)) {

            // Any surviving left child becomes
            // the root of a new tree.
            if (root->left)
                forest.push_back(root->left);

            // Any surviving right child also becomes
            // the root of a new tree.
            if (root->right)
                forest.push_back(root->right);

            // Returning nullptr disconnects this node
            // from its parent.
            return nullptr;
        }

        // Current node survives.
        return root;
    }

    //=========================================================
    // Main Function
    //=========================================================
    vector<TreeNode*> delNodes(TreeNode* root, vector<int>& to_delete) {

        // Store all values to delete for O(1) lookup.
        for (int value : to_delete)
            del.insert(value);

        // Process the entire tree.
        root = dfs(root);

        // If the original root was not deleted,
        // it is also a root of one tree in the forest.
        if (root)
            forest.push_back(root);

        // Return all tree roots.
        return forest;
    }
};

/*
=============================================================
INTUITION
=============================================================

Whenever a node is deleted, its parent-child connection
breaks.

Example:

          1
         / \
        2   3
           / \
          4   5

Delete = {3}

After deleting node 3:

          1

      4        5

Nodes 4 and 5 become roots of new trees because
their parent no longer exists.

-------------------------------------------------------------
Why Postorder Traversal?

Process children before the parent.

          Parent
         /      \
     Left      Right

↓

Left processed
Right processed
Parent processed

By the time we decide whether to delete the current node,
its left and right children have already been updated.

-------------------------------------------------------------
What happens when deleting a node?

Suppose:

        3
       / \
      4   5

If 3 is deleted,

1. 4 becomes a new tree root.
2. 5 becomes a new tree root.
3. Return nullptr.

Returning nullptr tells the parent:

"My child has been deleted."

The parent automatically disconnects it.

-------------------------------------------------------------
Why do we write

root->left = dfs(root->left);

instead of

dfs(root->left);

Because dfs() may return nullptr when the child is deleted.

Example:

      1
     /
    2

Delete = {2}

dfs(2) returns nullptr.

So

root->left = nullptr;

which removes node 2 from the tree.

-------------------------------------------------------------
Time Complexity

Building hash set : O(k)
DFS traversal     : O(n)

Overall           : O(n)

where
n = number of nodes
k = size of to_delete

-------------------------------------------------------------
Space Complexity

Hash Set          : O(k)
Recursion Stack   : O(h)
Forest            : O(number of trees)

Overall           : O(k + h)
=============================================================
*/