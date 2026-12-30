// Last updated: 12/30/2026, 8:33:45 PM
1class Solution {
2public:
3    string minWindow(string s, string t) {
4        int n = s.size();
5        int m = t.size();
6
7        if (m > n || m == 0)
8            return "";
9
10        vector<int> hash(256, 0);
11
12        for (int i = 0; i < m; i++) {
13            hash[t[i]]++;
14        }
15
16        int l = 0;
17        int r = 0;
18
19        int cnt = 0;
20        int minLen = INT_MAX;
21        int sIndex = -1;
22
23        while (r < n) {
24            if (hash[s[r]] > 0) {
25                cnt++;
26            }
27
28            hash[s[r]]--;
29
30            while (cnt == m) {
31                if (r - l + 1 < minLen) {
32                    minLen = r - l + 1;
33                    sIndex = l;
34                }
35
36                hash[s[l]]++;
37
38                if (hash[s[l]] > 0) {
39                    cnt--;
40                }
41
42                l++;
43            }
44
45            r++;
46        }
47
48        return (sIndex == -1) ? "" : s.substr(sIndex, minLen);
49    }
50};