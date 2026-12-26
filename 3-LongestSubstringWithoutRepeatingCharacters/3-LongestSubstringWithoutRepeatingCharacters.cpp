// Last updated: 12/26/2026, 11:32:51 PM
1class Solution {
2public:
3    int lengthOfLongestSubstring(string s) {
4        unordered_map<char, int> freq;
5
6        int left = 0;
7        int maxi = 0;
8
9        for (int right = 0; right < s.size(); right++) {
10            freq[s[right]]++;
11
12            while (freq[s[right]] > 1) {
13                freq[s[left]]--;
14                left++;
15            }
16
17            maxi = max(maxi, right - left + 1);
18        }
19
20        return maxi;
21    }
22};