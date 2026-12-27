// Last updated: 12/27/2026, 8:13:27 PM
1class Solution {
2public:
3    int nextGreaterElement(int n) {
4
5        string s = to_string(n);
6
7        int i = s.length() - 2;
8
9        // Step 1: Find pivot
10        while (i >= 0 && s[i] >= s[i + 1]) {
11            i--;
12        }
13
14        if (i < 0) {
15            return -1;
16        }
17
18        // Step 2: Find next greater digit
19        int j = s.length() - 1;
20
21        while (s[j] <= s[i]) {
22            j--;
23        }
24
25        swap(s[i], s[j]);
26
27        // Step 3: Reverse remaining digits
28        reverse(s.begin() + i + 1, s.end());
29
30        long long ans = stoll(s);
31
32        if (ans > INT_MAX) {
33            return -1;
34        }
35
36        return (int)ans;
37    }
38};