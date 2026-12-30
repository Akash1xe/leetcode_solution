// Last updated: 12/30/2026, 10:52:23 PM
1class Solution {
2public:
3    string mergeAlternately(string word1, string word2) {
4        int n = word1.length();
5        int m = word2.length();
6        int left = 0;
7        int right = 0;
8        string ans = "";
9        
10        // Runs as long as there is a character in either string
11        while (left < n || right < m) {
12            // If word1 has characters left, add them
13            if (left < n) {
14                ans += word1[left];
15                left++;
16            }
17            
18            // If word2 has characters left, add them
19            if (right < m) {
20                ans += word2[right];
21                right++;
22            }
23        }
24        
25        return ans;
26    }
27};