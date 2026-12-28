// Last updated: 12/28/2026, 2:22:42 PM
1class Solution {
2public:
3    vector<int> mostCompetitive(vector<int>& nums, int k) {
4
5        vector<int> st;
6
7        int n = nums.size();
8
9        for (int i = 0; i < n; i++) {
10
11            while (!st.empty() && st.back() > nums[i] &&
12                   st.size() - 1 + n - i >= k) {
13
14                st.pop_back();
15            }
16
17            if (st.size() < k) {
18                st.push_back(nums[i]);
19            }
20        }
21
22        return st;
23    }
24};