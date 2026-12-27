// Last updated: 12/27/2026, 6:19:24 PM
1class Solution {
2public:
3    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
4
5        stack<int> st;
6        unordered_map<int, int> mpp;
7
8        // Process nums2 from right to left
9        for (int i = nums2.size() - 1; i >= 0; i--) {
10
11            while (!st.empty() && st.top() <= nums2[i]) {
12                st.pop();
13            }
14
15            if (!st.empty()) {
16                mpp[nums2[i]] = st.top();
17            } else {
18                mpp[nums2[i]] = -1;
19            }
20
21            st.push(nums2[i]);
22        }
23
24        vector<int> ans;
25
26        // Answer only for nums1
27        for (int i = 0; i < nums1.size(); i++) {
28            ans.push_back(mpp[nums1[i]]);
29        }
30
31        return ans;
32    }
33};