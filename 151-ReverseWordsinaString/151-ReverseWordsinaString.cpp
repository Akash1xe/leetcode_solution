// Last updated: 12/30/2026, 10:21:57 PM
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
35                i++;
36                right++;
37            }
38
39            reverseRange(s, left, right - 1);
40
41            s[right] = ' ';
42            right++;
43
44            left = right;
45        }
46
47        if (right > 0) {
48            s.resize(right - 1);
49        }
50
51        return s;
52    }
53};