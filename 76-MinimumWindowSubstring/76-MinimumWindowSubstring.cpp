// Last updated: 12/27/2026, 1:19:59 AM
1class Solution {
2public:
3    string minWindow(string s, string t) {
4        unordered_map<char, int> need, window;
5
6        for (char ch : t) {
7            need[ch]++;
8        }
9
10        int required = need.size();
11        int formed = 0;
12
13        int left = 0;
14        int start = 0;
15        int mini = INT_MAX;
16
17        for (int right = 0; right < s.size(); right++) {
18            char ch = s[right];
19            window[ch]++;
20
21            if (need.count(ch) && window[ch] == need[ch]) {
22                formed++;
23            }
24
25            while (formed == required) {
26                if (right - left + 1 < mini) {
27                    mini = right - left + 1;
28                    start = left;
29                }
30
31                char removed = s[left];
32
33                if (need.count(removed) && window[removed] == need[removed]) {
34                    formed--;
35                }
36
37                window[removed]--;
38                left++;
39            }
40        }
41
42        return mini == INT_MAX ? "" : s.substr(start, mini);
43    }
44};