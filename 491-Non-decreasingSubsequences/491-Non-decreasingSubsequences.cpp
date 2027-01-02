// Last updated: 1/2/2027, 11:40:37 PM
1class Solution {
2public:
3    void backtrack(int idx, vector<int>& nums, vector<int>& current,
4                   vector<vector<int>>& result) {
5
6        if (current.size() >= 2) {
7            result.push_back(current);
8        }
9
10        unordered_set<int> st;
11
12        for (int i = idx; i < nums.size(); i++) {
13
14            if ((current.empty() || nums[i] >= current.back()) &&
15                st.find(nums[i]) == st.end()) {
16
17                current.push_back(nums[i]);
18
19                backtrack(i + 1, nums, current, result);
20
21                current.pop_back();
22
23                st.insert(nums[i]);
24            }
25        }
26    }
27
28    vector<vector<int>> findSubsequences(vector<int>& nums) {
29        vector<vector<int>> result;
30        vector<int> current;
31
32        backtrack(0, nums, current, result);
33
34        return result;
35    }
36};