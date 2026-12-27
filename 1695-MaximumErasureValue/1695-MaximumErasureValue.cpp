// Last updated: 12/27/2026, 12:10:59 PM
1
2class Solution {
3public:
4    int maximumUniqueSubarray(vector<int>& nums) {
5
6        unordered_map<int, int> mpp;
7
8        int left = 0;
9        int right = 0;
10
11        int n = nums.size();
12
13        int sum = 0;
14        int maxi = 0;
15
16        while (right < n) {
17
18            // Add current element
19            mpp[nums[right]]++;
20            sum += nums[right];
21
22            // Remove duplicates
23            while (mpp[nums[right]] > 1) {
24
25                mpp[nums[left]]--;
26                sum -= nums[left];
27
28                if (mpp[nums[left]] == 0) {
29                    mpp.erase(nums[left]);
30                }
31
32                left++;
33            }
34
35            // Update maximum sum
36            maxi = max(maxi, sum);
37
38            right++;
39        }
40
41        return maxi;
42    }
43};
44