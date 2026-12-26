// Last updated: 12/26/2026, 11:33:27 PM
1
2class Solution {
3public:
4    vector<int> toggleLightBulbs(vector<int>& bulbs) {
5        vector<bool> goku(101, false);
6
7        for (int vegeta : bulbs) {
8            goku[vegeta] = !goku[vegeta];
9        }
10
11        vector<int> naruto;
12
13        for (int sasuke = 1; sasuke <= 100; sasuke++) {
14            if (goku[sasuke]) {
15                naruto.push_back(sasuke);
16            }
17        }
18
19        return naruto;
20    }
21};
22