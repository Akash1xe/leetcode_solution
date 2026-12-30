// Last updated: 12/30/2026, 10:18:25 PM
1class Solution {
2public:
3    // Helper function to reverse characters from index left to right
4    void reverseRange(string& s, int left, int right) {
5
6        while (left < right) {
7            swap(s[left], s[right]);
8            left++;
9            right--;
10        }
11    }
12
13    string reverseWords(string s) {
14
15        reverse(s.begin(), s.end());
16
17        int n = s.length();
18
19        int left = 0;
20        int right = 0;
21        int i = 0;
22
23        while (i < n) {
24
25            while (i < n && s[i] == ' ') {
26                i++;
27            }
28
29            if (i == n) {
30                break;
31            }
32
33            while (i < n && s[i] != ' ') {
34                s[right] = s[i];
35                right++;
36                i++;
37            }
38
39            reverseRange(s, left, right - 1);
40
41            s[right++] = ' ';
42
43            left = right;
44        }
45
46        if (right > 0) {
47            s.resize(right - 1);
48        }
49
50        return s;
51    }
52};