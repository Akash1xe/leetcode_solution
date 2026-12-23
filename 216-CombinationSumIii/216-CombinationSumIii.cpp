// Last updated: 12/23/2026, 10:57:02 PM
class Solution {
public:
    void func(int k, int last, int n, vector<int>& nums,
              vector<vector<int>>& ans) {
        // 1. Success Base Case
        if (nums.size() == k && n == 0) {
            ans.push_back(nums);
            return;
        }

        // 2. Failure Base Case (Pruning)
        if (nums.size() > k || n < 0)
            return;

        // 3. Recursive Exploration
        for (int i = last; i <= 9; ++i) {
            nums.push_back(i);
            func(k, i + 1, n - i, nums,
                 ans);       // Using (n - i) to track remaining sum
            nums.pop_back(); // Backtrack
        }
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int> nums;
        vector<vector<int>> ans;
        func(k, 1, n, nums, ans);

        return ans;
    }
};