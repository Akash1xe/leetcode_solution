// Last updated: 12/23/2026, 10:49:09 PM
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
    unordered_map<string, int> mp;
    vector<TreeNode*> ans;

    // Returns the serialization of the current subtree
    string dfs(TreeNode* root) {
        // Base case
        if (root == nullptr)
            return "#";

        // Serialize left and right subtrees
        string left = dfs(root->left);
        string right = dfs(root->right);

        // Current subtree serialization
        string serial = to_string(root->val) + "," + left + "," + right;

        // If this serialization has appeared exactly once before,
        // this is the second occurrence, so add it to the answer.
        if (mp[serial] == 1)
            ans.push_back(root);

        // Increase its frequency
        mp[serial]++;

        // Return serialization to parent
        return serial;
    }

    vector<TreeNode*> findDuplicateSubtrees(TreeNode* root) {
        dfs(root);
        return ans;
    }
};

/*
Intuition:
----------
Every subtree can be uniquely represented by a string.

Format:
value,left_subtree,right_subtree

Example:
    4

Serialization:
"4,#,#"

If two subtrees produce the same serialization,
then they have the same structure and node values.

We use postorder traversal because we need the
serialization of the left and right child before
creating the serialization of the current node.

We store each serialization in a hash map.

If a serialization appears for the second time
(mp[serial] == 1), we add the current root to
the answer.

Time Complexity:
----------------
O(N * K)

N = Number of nodes
K = Average length of serialization.

Worst case (skew tree): O(N²)

Space Complexity:
-----------------
O(N * K)

For recursion stack, hashmap, and serialization strings.
*/