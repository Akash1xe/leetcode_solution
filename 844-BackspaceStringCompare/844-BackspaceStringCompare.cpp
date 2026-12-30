// Last updated: 12/31/2026, 2:20:04 AM
1class Solution {
2public:
3    bool backspaceCompare(string s, string t) {
4
5        int i = s.length() - 1;
6        int j = t.length() - 1;
7
8        int skipS = 0;
9        int skipT = 0;
10
11        while (i >= 0 || j >= 0) {
12
13            while (i >= 0) {
14
15                if (s[i] == '#') {
16                    skipS++;
17                    i--;
18                } else if (skipS > 0) {
19                    skipS--;
20                    i--;
21                } else {
22                    break;
23                }
24            }
25
26            while (j >= 0) {
27
28                if (t[j] == '#') {
29                    skipT++;
30                    j--;
31                } else if (skipT > 0) {
32                    skipT--;
33                    j--;
34                } else {
35                    break;
36                }
37            }
38
39            if (i >= 0 && j >= 0) {
40                if (s[i] != t[j])
41                    return false;
42            } else {
43                if (i >= 0 || j >= 0)
44                    return false;
45            }
46
47            i--;
48            j--;
49        }
50
51        return true;
52    }
53};