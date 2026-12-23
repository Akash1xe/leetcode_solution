// Last updated: 12/23/2026, 10:51:47 PM
class Solution {
public:

    // Backtracking function to generate all increasing subsequences
    void backtrack(int idx, vector<int>& nums, vector<int>& current,
                   vector<vector<int>>& result) {

        // If current subsequence size is >= 2,
        // then it is a valid answer
        if (current.size() >= 2) {
            result.push_back(current); // store the subsequence
        }

        // Set used to avoid duplicate subsequences
        // at the same recursion level
        unordered_set<int> st;

        // Start trying elements from index 'idx'
        for (int i = idx; i < nums.size(); i++) {

            // Condition 1:
            // current.empty() -> first element can always be taken
            // OR nums[i] >= current.back()
            // ensures subsequence remains non-decreasing
            //
            // Condition 2:
            // st.find(nums[i]) == st.end()
            // ensures we don't pick the same number twice
            // at the same level (avoids duplicates)
            if ((current.empty() || nums[i] >= current.back()) &&
                st.find(nums[i]) == st.end()) {

                // Choose the current element
                current.push_back(nums[i]);

                // Recur for next indices
                // i + 1 because subsequence maintains order
                backtrack(i + 1, nums, current, result);

                // Backtrack:
                // remove the last added element
                // so we can try other possibilities
                current.pop_back();

                // Mark this number as used
                // at this recursion level
                st.insert(nums[i]);
            }
        }
    }

    vector<vector<int>> findSubsequences(vector<int>& nums) {

        // Stores current subsequence being built
        vector<int> current;

        // Stores all valid subsequences
        vector<vector<int>> result;

        // Start backtracking from index 0
        backtrack(0, nums, current, result);

        // Return all subsequences
        return result;
    }
};