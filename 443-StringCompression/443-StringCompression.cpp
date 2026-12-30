// Last updated: 12/31/2026, 2:54:10 AM
1// T.C : O(n)
2// S.C : O(1)
3class Solution {
4public:
5    int compress(vector<char>& chars) {
6        int n = chars.size();
7
8        int i = 0;
9        int index = 0;
10
11        while (i < n) {
12            char curr = chars[i];
13
14            int count = 0;
15            // Find count of duplicates
16            while (i < n && chars[i] == curr) {
17                i++;
18                count++;
19            }
20
21            // Assign it to chars and move index ahead to add the count
22            chars[index] = curr;
23            index++;
24
25            // add the count
26            if (count > 1) {
27                string count_str = to_string(count);
28                for (char& ch : count_str) {
29                    chars[index] = ch;
30                    index++;
31                }
32            }
33        }
34
35        return index;
36    }
37};
38