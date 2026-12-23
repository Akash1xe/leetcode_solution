// Last updated: 12/23/2026, 10:32:35 PM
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
    // Returns minimum swaps required to sort the array
    int minSwaps(vector<int>& nums) {

        int n = nums.size();

        // Store (value, original index)
        vector<pair<int, int>> arr;

        for (int i = 0; i < n; i++)
            arr.push_back({nums[i], i});

        // Sort according to value
        sort(arr.begin(), arr.end());

        vector<bool> visited(n, false);

        int swaps = 0;

        // Find cycles
        for (int i = 0; i < n; i++) {

            // Already visited or already in correct position
            if (visited[i] || arr[i].second == i)
                continue;

            int cycleSize = 0;
            int j = i;

            while (!visited[j]) {
                visited[j] = true;
                j = arr[j].second;
                cycleSize++;
            }

            swaps += cycleSize - 1;
        }

        return swaps;
    }

    int minimumOperations(TreeNode* root) {

        queue<TreeNode*> q;
        q.push(root);

        int ans = 0;

        while (!q.empty()) {

            int sz = q.size();

            vector<int> level;

            for (int i = 0; i < sz; i++) {

                TreeNode* node = q.front();
                q.pop();

                level.push_back(node->val);

                if (node->left)
                    q.push(node->left);

                if (node->right)
                    q.push(node->right);
            }

            ans += minSwaps(level);
        }

        return ans;
    }
};

/*
Intuition:

1. Traverse the tree level by level using BFS.
2. For each level, collect all node values into an array.
3. The problem reduces to:
      "Find the minimum number of swaps required to sort this array."
4. To compute minimum swaps:
      - Store each element with its original index.
      - Sort by value.
      - The original indices form a permutation.
      - Every cycle of length k requires (k - 1) swaps.
5. Sum the swaps for every level.

Time Complexity:
O(n log n)

Space Complexity:
O(n)
*/