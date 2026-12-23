// Last updated: 12/23/2026, 10:49:06 PM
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

    // Perform inorder traversal to get BST elements in sorted order
    void inorder(TreeNode* root, vector<int>& nums) {

        // Base case
        if (root == nullptr)
            return;

        // Visit left subtree
        inorder(root->left, nums);

        // Store current node value
        nums.push_back(root->val);

        // Visit right subtree
        inorder(root->right, nums);
    }

    bool findTarget(TreeNode* root, int k) {

        vector<int> nums;

        // Store all BST values in sorted order
        inorder(root, nums);

        int left = 0;
        int right = nums.size() - 1;

        // Apply Two Pointer on the sorted array
        while (left < right) {

            int sum = nums[left] + nums[right];

            // Pair found
            if (sum == k)
                return true;

            // Need a larger sum
            if (sum < k)
                left++;

            // Need a smaller sum
            else
                right--;
        }

        // No pair found
        return false;
    }
};

/*
Intuition:

A Binary Search Tree (BST) has the property that an inorder traversal
(Left -> Root -> Right) visits the nodes in sorted order.

Example:

        5
      /   \
     3     6
    / \     \
   2   4     7

Inorder Traversal:
2 3 4 5 6 7

Once we have this sorted array, the problem becomes identical to
the classic "Two Sum in a Sorted Array".

We place:
- one pointer at the beginning (smallest value)
- one pointer at the end (largest value)

If their sum equals k, we found the answer.

If the sum is smaller than k, we move the left pointer to increase the sum.

If the sum is larger than k, we move the right pointer to decrease the sum.

This efficiently checks all possible pairs in linear time.

Time Complexity: O(n)
- Inorder traversal visits every node once.
- Two pointer scan also visits each element at most once.

Space Complexity: O(n)
- Extra space is used to store the inorder traversal.
*/