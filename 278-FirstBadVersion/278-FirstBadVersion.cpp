// Last updated: 1/1/2027, 9:50:51 PM
1class Solution {
2public:
3    int firstBadVersion(int n) {
4
5        int left = 1;
6        int right = n;
7        int ans = n;
8
9        while (left <= right) {
10
11            int mid = left + (right - left) / 2;
12
13            if (isBadVersion(mid)) {
14
15                ans = mid;
16                right = mid - 1;
17            } else {
18
19                left = mid + 1;
20            }
21        }
22
23        return ans;
24    }
25};
26
27/*
28Intuition:
29-----------
30If mid is bad,
31store it as a possible answer
32and search the left half.
33
34We want the FIRST bad version.
35
36Time  : O(log n)
37Space : O(1)
38*/