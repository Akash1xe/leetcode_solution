// Last updated: 12/28/2026, 9:36:48 PM
1class Solution {
2public:
3    int maximumScore(vector<int>& nums, int k) {
4
5        int n = nums.size();
6
7        vector<int> pse(n, -1);
8        vector<int> nse(n, n);
9
10        stack<int> st;
11
12        // Previous Smaller Element
13        for (int i = 0; i < n; i++) {
14
15            while (!st.empty() && nums[st.top()] >= nums[i]) {
16                st.pop();
17            }
18
19            if (!st.empty()) {
20                pse[i] = st.top();
21            }
22
23            st.push(i);
24        }
25
26        while (!st.empty()) {
27            st.pop();
28        }
29
30        // Next Smaller Element
31        for (int i = n - 1; i >= 0; i--) {
32
33            while (!st.empty() && nums[st.top()] >= nums[i]) {
34                st.pop();
35            }
36
37            if (!st.empty()) {
38                nse[i] = st.top();
39            }
40
41            st.push(i);
42        }
43
44        int ans = 0;
45
46        for (int i = 0; i < n; i++) {
47
48            int left = pse[i] + 1;
49            int right = nse[i] - 1;
50
51            // Subarray must contain k
52            if (left <= k && k <= right) {
53
54                int len = right - left + 1;
55
56                int score = nums[i] * len;
57
58                ans = max(ans, score);
59            }
60        }
61
62        return ans;
63    }
64};