// Last updated: 12/23/2026, 10:33:40 PM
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
    TreeNode* createBinaryTree(vector<vector<int>>& descriptions) {

        // Map each node value to its TreeNode pointer.
        // This avoids creating duplicate nodes when a value appears multiple times.
        unordered_map<int, TreeNode*> mp;

        // Stores all nodes that appear as a child.
        // The root will never appear in this set.
        unordered_set<int> child;


        // Each description contains:
        // [parent, child, isLeft]
        // where isLeft = 1 means child is left child
        // and isLeft = 0 means child is right child.
        for (auto &d : descriptions) {

            int parent = d[0];
            int ch = d[1];
            int isLeft = d[2];


            // Create parent node if it does not already exist.
            if (!mp.count(parent))
                mp[parent] = new TreeNode(parent);


            // Create child node if it does not already exist.
            if (!mp.count(ch))
                mp[ch] = new TreeNode(ch);


            // Connect parent with child based on position.
            if (isLeft)
                mp[parent]->left = mp[ch];   // Attach as left child
            else
                mp[parent]->right = mp[ch];  // Attach as right child


            // Mark this node as a child.
            // Any node present here cannot be the root.
            child.insert(ch);
        }


        // The root is the only node which never appeared as a child.
        // Check all created nodes and find the one not present in child set.
        for (auto &it : mp) {

            if (!child.count(it.first))
                return it.second;
        }


        return nullptr;
    }
};


/*
-------------------- Intuition --------------------

We are given relationships between nodes:
[parent, child, isLeft]

Example:
[1,2,1] means:
        1
       /
      2


Step 1:
Create every TreeNode only once using a hashmap.

Why?
A node can appear as a parent in one description
and as a child in another description.

Example:
[1,2,1]
[2,3,0]

Here node 2 appears twice, but it should be only one TreeNode.


Step 2:
Connect nodes according to the description.

If isLeft = 1:
    parent->left = child

If isLeft = 0:
    parent->right = child


Step 3:
Find the root.

Observation:
Every node except root has a parent.

Therefore:
- All child nodes will appear in the child set.
- The root will never appear in the child set.

So, the node which is created but not present in the child set is the root.


-------------------- Complexity --------------------

Let N = number of nodes.

Time Complexity:
O(N)

Reason:
We traverse descriptions once and then traverse all nodes once.

Space Complexity:
O(N)

Reason:
Hashmap and child set store all nodes.

*/