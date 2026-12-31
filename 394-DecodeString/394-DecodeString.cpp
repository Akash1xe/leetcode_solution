// Last updated: 12/31/2026, 12:42:17 PM
1class Solution {
2public:
3    string decodeString(string s) {
4
5        stack<int> numStack;
6        stack<string> strStack;
7
8        string curr = "";
9        int num = 0;
10
11        for (char ch : s) {
12
13            if (isdigit(ch)) {
14                num = num * 10 + (ch - '0');
15            }
16
17            else if (ch == '[') {
18                numStack.push(num);
19                strStack.push(curr);
20
21                num = 0;
22                curr = "";
23            }
24
25            else if (ch == ']') {
26
27                int repeat = numStack.top();
28                numStack.pop();
29
30                string prev = strStack.top();
31                strStack.pop();
32
33                string temp = "";
34
35                for (int i = 0; i < repeat; i++) {
36                    temp += curr;
37                }
38
39                curr = prev + temp;
40            }
41
42            else {
43                curr += ch;
44            }
45        }
46
47        return curr;
48    }
49};