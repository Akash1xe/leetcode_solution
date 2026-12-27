// Last updated: 12/27/2026, 6:20:47 PM
1
2class Solution {
3public:
4    string trafficSignal(int timer) {
5
6        if (timer == 0) {
7            return "Green";
8        }
9        else if (timer == 30) {
10            return "Orange";
11        }
12        else if (timer > 30 && timer <= 90) {
13            return "Red";
14        }
15
16        return "Invalid";
17    }
18};
19