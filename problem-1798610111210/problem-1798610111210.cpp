// Last updated: 12/30/2026, 11:25:11 AM
1class Solution {
2public:
3    int longestNiceSubarray(vector<int>& nums) {
4
5        int n = nums.size();
6
7        int left = 0;
8        int right = 0;
9
10        int mask = 0;
11        int ans = 0;
12
13        while (right < n) {
14
15            // Remove elements until there is no bit conflict
16            while ((mask & nums[right]) != 0) {
17
18                mask = mask ^ nums[left];
19
20                left++;
21            }
22
23            // Add current element
24            mask = mask | nums[right];
25
26            // Update maximum window size
27            ans = max(ans, right - left + 1);
28
29            right++;
30        }
31
32        return ans;
33    }
34};