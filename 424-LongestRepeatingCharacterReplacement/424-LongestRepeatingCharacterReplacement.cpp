// Last updated: 12/27/2026, 11:37:10 AM
1class Solution {
2public:
3    int characterReplacement(string s, int k) {
4
5        vector<int> freq(26, 0);
6
7        int left = 0;
8        int maxFreq = 0;
9        int ans = 0;
10
11        for (int right = 0; right < s.size(); right++) {
12
13            // Include right
14            freq[s[right] - 'A']++;
15
16            // Maximum frequency inside our window
17            maxFreq = max(
18                maxFreq,
19                freq[s[right] - 'A']
20            );
21
22            // Invalid window
23            while ((right - left + 1) - maxFreq > k) {
24
25                freq[s[left] - 'A']--;
26
27                left++;
28            }
29
30            // Valid window
31            ans = max(ans, right - left + 1);
32        }
33
34        return ans;
35    }
36};