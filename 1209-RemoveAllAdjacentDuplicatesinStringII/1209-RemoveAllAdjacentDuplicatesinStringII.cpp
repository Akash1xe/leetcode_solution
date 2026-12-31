// Last updated: 12/31/2026, 11:58:38 AM
1class Solution {
2public:
3    string removeDuplicates(string s, int k) {
4
5        stack<pair<char, int>> st;
6
7        for (int i = 0; i < s.length(); i++) {
8
9            if (!st.empty() && st.top().first == s[i]) {
10
11                st.top().second++;
12
13                if (st.top().second == k) {
14                    st.pop();
15                }
16
17            } else {
18                st.push({s[i], 1});
19            }
20        }
21
22        string ans = "";
23
24        while (!st.empty()) {
25
26            int freq = st.top().second;
27            char ch = st.top().first;
28
29            while (freq > 0) {
30                ans.push_back(ch);
31                freq--;
32            }
33
34            st.pop();
35        }
36
37        reverse(ans.begin(), ans.end());
38
39        return ans;
40    }
41};