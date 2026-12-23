// Last updated: 12/23/2026, 10:52:40 PM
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
    void dfs(TreeNode* root, int targetSum,
             unordered_map<long long, int>& mpp,
             long long prefix, int& ans) {

        // Base case
        if (root == nullptr)
            return;

        // Update current prefix sum
        prefix += root->val;

        // Check if there exists a previous prefix such that
        // currentPrefix - previousPrefix = targetSum
        if (mpp.count(prefix - targetSum)) {
            ans += mpp[prefix - targetSum];
        }

        // Store current prefix sum
        mpp[prefix]++;

        // Traverse left and right subtree
        dfs(root->left, targetSum, mpp, prefix, ans);
        dfs(root->right, targetSum, mpp, prefix, ans);

        // Backtrack: remove current prefix before returning
        mpp[prefix]--;
    }

    int pathSum(TreeNode* root, int targetSum) {

        unordered_map<long long, int> mpp;

        // Empty prefix sum
        mpp[0] = 1;

        int ans = 0;
        long long prefix = 0;

        dfs(root, targetSum, mpp, prefix, ans);

        return ans;
    }
};



/*
------------------------------------ INTUITION ------------------------------------

We use the Prefix Sum + HashMap technique to efficiently count all paths whose
sum is equal to targetSum.

1. Prefix Sum:
   - Maintain the sum of node values from the root to the current node.
   - This running sum is called the prefix sum.

2. Key Observation:
   Suppose:
        currentPrefix = Sum(root -> current node)
        previousPrefix = Sum(root -> some ancestor)

   Then,

        currentPrefix - previousPrefix = targetSum

   Rearranging,

        previousPrefix = currentPrefix - targetSum

   So, if we have already seen a prefix sum equal to
   (currentPrefix - targetSum), then there exists a path ending at the
   current node whose sum is exactly targetSum.

3. HashMap:
   - The hashmap stores:
         <prefixSum, frequency>
   - Before moving to the children, store the current prefix sum.
   - After returning from recursion, remove it (backtracking) because that
     prefix sum should only be available for the current root-to-node path.

4. Why Backtracking?
   Prefix sums from one branch must not affect another branch.
   Therefore, after finishing the left and right subtree, decrement the
   frequency of the current prefix sum before returning.

Time Complexity:
    O(N)
    Each node is visited exactly once.

Space Complexity:
    O(N)
    HashMap + Recursion stack in the worst case.

-----------------------------------------------------------------------------
*/