// Last updated: 12/28/2026, 2:46:59 PM
1class Solution {
2public:
3    bool find132pattern(vector<int>& nums) {
4
5        int n = nums.size();
6
7        stack<int> st;
8        int second = INT_MIN;
9
10        for (int i = n - 1; i >= 0; i--) {
11
12            if (nums[i] < second) {
13                return true;
14            }
15
16            while (!st.empty() && st.top() < nums[i]) {
17                second = st.top();
18                st.pop();
19            }
20
21            st.push(nums[i]);
22        }
23
24        return false;
25    }
26};