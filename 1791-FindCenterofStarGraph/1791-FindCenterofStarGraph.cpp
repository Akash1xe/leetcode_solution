// Last updated: 12/31/2026, 8:50:33 AM
1class Solution {
2public:
3    int findCenter(vector<vector<int>>& edges) {
4
5        // If the first node of the first edge is present
6        // in the second edge, it is the center.
7        if (edges[0][0] == edges[1][0] ||
8            edges[0][0] == edges[1][1])
9            return edges[0][0];
10
11        // Otherwise, the second node of the first edge
12        // must be the center.
13        return edges[0][1];
14    }
15};