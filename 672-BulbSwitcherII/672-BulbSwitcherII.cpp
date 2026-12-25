// Last updated: 12/25/2026, 6:05:06 PM
1class Solution {
2public:
3    int flipLights(int n, int presses) {
4        if (presses == 0) return 1;
5
6        if (n == 1) return 2;
7
8        if (n == 2) {
9            if (presses == 1) return 3;
10            return 4;
11        }
12
13        if (presses == 1) return 4;
14        if (presses == 2) return 7;
15
16        return 8;
17    }
18};