// Last updated: 12/30/2026, 9:28:49 PM
1class Solution {
2public:
3    string kthDistinct(vector<string>& arr, int k) {
4        unordered_map<string, int> freq;
5
6        for (auto &s : arr) {
7            freq[s]++;
8        }
9
10        for (auto &s : arr) {
11            if (freq[s] == 1) {
12                k--;
13
14                if (k == 0) {
15                    return s;
16                }
17            }
18        }
19
20        return "";
21    }
22};