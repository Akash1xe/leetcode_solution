// Last updated: 12/23/2026, 11:03:47 PM
class Solution {
public:
    void backtrack(int n, int k, int start, vector<int>& current, vector<vector<int>>& result) {
        // Base case: if the combination is the required size
        if (current.size() == k) {
            result.push_back(current);
            return;
        }

        // Optimization: i <= n - (k - current.size()) + 1
        // This ensures there are enough numbers left to fill the remaining slots
        for (int i = start; i <= n; ++i) {
            current.push_back(i);      // Choose the number
            backtrack(n, k, i + 1, current, result); // Recurse
            current.pop_back();        // Backtrack (undo choice)
        }
    }

    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> result;
        vector<int> current;
        backtrack(n, k, 1, current, result);
        return result;
    }
};