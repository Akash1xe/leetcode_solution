// Last updated: 12/31/2026, 2:06:22 AM
1class Solution {
2public:
3
4    bool isVowel(char ch) {
5
6        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
7            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
8            return true;
9        }
10
11        return false;
12    }
13
14    string reverseVowels(string s) {
15
16        int start = 0;
17        int end = s.length() - 1;
18
19        while (start < end) {
20
21            while (start < end && !isVowel(s[start])) {
22                start++;
23            }
24
25            while (start < end && !isVowel(s[end])) {
26                end--;
27            }
28
29            char temp = s[start];
30            s[start] = s[end];
31            s[end] = temp;
32
33            start++;
34            end--;
35        }
36
37        return s;
38    }
39};