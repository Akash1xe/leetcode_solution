// Last updated: 12/27/2026, 1:11:29 AM
1class Solution {  
2public:  
3  
4     long long atMost(vector<int>& nums, int k) {
5        if (k < 0) return 0;
6
7        unordered_map<int, int> freq;
8
9        int left = 0;
10        long long count = 0;
11
12        for (int right = 0; right < nums.size(); right++) {
13            freq[nums[right]]++;
14
15            while (freq.size() > k) {
16                freq[nums[left]]--;
17
18                if (freq[nums[left]] == 0) {
19                    freq.erase(nums[left]);
20                }
21
22                left++;
23            }
24
25            count += right - left + 1;
26        }
27
28        return count;
29    }
30  
31    int subarraysWithKDistinct(vector<int>& nums, int k) {  
32  
33        // exactly k distinct = atMost(k) - atMost(k-1)
34        return atMost(nums, k) - atMost(nums, k - 1);  
35    }  
36};