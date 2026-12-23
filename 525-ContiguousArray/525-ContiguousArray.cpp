// Last updated: 12/23/2026, 10:51:02 PM
class Solution {
public:
    int findMaxLength(vector<int>& nums) {

        unordered_map<int, int> mpp;

        mpp[0] = -1;

        int prefix = 0;
        int ans = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (nums[i] == 0) {
                prefix--;
            } else {
                prefix++;
            }

            if (mpp.count(prefix)) {
                ans = max(ans, i - mpp[prefix]);
            } else {
                mpp[prefix] = i;
            }
        }

        return ans;
    }
};

/*
INTUITION:
- We need the longest subarray having an equal number of 0s and 1s.
- Treat:
    - 0 as -1
    - 1 as +1
- Now the problem becomes:
    "Find the longest subarray whose prefix sum becomes the same again."
- Why?
    If the same prefix sum appears at two different indices,
    then the sum of the elements between those indices is 0.
    This means the subarray has an equal number of 0s and 1s.
- Store the first occurrence of every prefix sum in a hashmap.
- If the same prefix sum appears again,
    calculate the length and update the maximum answer.

DRY RUN:
nums = [0,1,0]

Initially:
prefix = 0
mpp = {0 : -1}
ans = 0

i = 0, nums[i] = 0
prefix = -1
Store -1 at index 0
mpp = {0:-1, -1:0}

i = 1, nums[i] = 1
prefix = 0
0 already exists at index -1
Length = 1 - (-1) = 2
ans = 2

i = 2, nums[i] = 0
prefix = -1
-1 already exists at index 0
Length = 2 - 0 = 2
ans = 2

Final Answer = 2

TIME COMPLEXITY:
- Traverse the array once          -> O(n)
- HashMap operations               -> O(1) average
- Overall Time Complexity          -> O(n)

SPACE COMPLEXITY:
- HashMap stores prefix sums
- Overall Space Complexity         -> O(n)
*/