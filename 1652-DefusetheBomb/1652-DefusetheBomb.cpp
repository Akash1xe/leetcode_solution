// Last updated: 12/27/2026, 3:24:51 AM
1class Solution {
2public:
3    vector<int> decrypt(vector<int>& code, int k) {
4        int size = code.size();
5        vector<int> result(size, 0);
6
7        if (k == 0)
8            return result;
9
10        for (int i = 0; i < size; ++i) {
11
12            int sum = 0;
13
14            if (k > 0) {
15                for (int j = 1; j <= k; ++j) {
16                    int index = (i + j) % size;
17                    sum += code[index];
18                }
19            } else { // k < 0
20                for (int j = 1; j <= -k; ++j) {
21                    int index = (i - j + size) % size;
22                    sum += code[index];
23                }
24            }
25
26            result[i] = sum;
27        }
28
29        return result;
30    }
31};