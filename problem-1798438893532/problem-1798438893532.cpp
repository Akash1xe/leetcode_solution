// Last updated: 12/28/2026, 11:51:33 AM
1class Solution {
2public:
3    int sumSubarrayMins(vector<int>& arr) {
4        int n = arr.size();
5        long long MOD = 1e9 + 7;
6
7        vector<int> nse(n);
8        vector<int> psee(n);
9
10        stack<int> st;
11
12        // Next Smaller Element (NSE)
13        for (int i = n - 1; i >= 0; i--) {
14
15            while (!st.empty() && arr[st.top()] >= arr[i]) {
16                st.pop();
17            }
18
19            if (st.empty()) {
20                nse[i] = n;
21            } else {
22                nse[i] = st.top();
23            }
24
25            st.push(i);
26        }
27
28        while (!st.empty()) {
29            st.pop();
30        }
31
32        // Previous Smaller or Equal Element (PSEE)
33        for (int i = 0; i < n; i++) {
34
35            while (!st.empty() && arr[st.top()] > arr[i]) {
36                st.pop();
37            }
38
39            if (st.empty()) {
40                psee[i] = -1;
41            } else {
42                psee[i] = st.top();
43            }
44
45            st.push(i);
46        }
47
48        // Calculate contribution
49        long long sum = 0;
50
51        for (int i = 0; i < n; i++) {
52
53            long long left = i - psee[i];
54            long long right = nse[i] - i;
55
56            long long freq = left * right;
57
58            long long contribution = (freq * arr[i]) % MOD;
59
60            sum = (sum + contribution) % MOD;
61        }
62
63        return sum;
64    }
65};