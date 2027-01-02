// Last updated: 1/2/2027, 5:59:43 PM
1class Solution {
2public:
3    int secondHighest(string s) {
4        int first = -1, second = -1;
5
6        for (char c : s) {
7            if (isdigit(c)) {
8                int digit = c - '0';
9
10                if (digit > first) {
11                    second = first;
12                    first = digit;
13                } else if (digit < first && digit > second) {
14                    second = digit;
15                }
16            }
17        }
18
19        return second;
20    }
21};