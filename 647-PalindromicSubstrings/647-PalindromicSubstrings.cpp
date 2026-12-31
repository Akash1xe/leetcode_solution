// Last updated: 12/31/2026, 11:30:23 AM
1class Solution {
2public:
3    int countSubstrings(string s) {
4
5        int n = s.length();
6        int count = 0;
7
8        // Odd length palindromes
9        for (int i = 0; i < n; i++) {
10
11            int left = i;
12            int right = i;
13
14            while (left >= 0 && right < n && s[left] == s[right]) {
15
16                count++;
17
18                left--;
19                right++;
20            }
21        }
22
23        // Even length palindromes
24        for (int i = 0; i < n; i++) {
25
26            int left = i;
27            int right = i + 1;
28
29            while (left >= 0 && right < n && s[left] == s[right]) {
30
31                count++;
32
33                left--;
34                right++;
35            }
36        }
37
38        return count;
39    }
40};