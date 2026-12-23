// Last updated: 12/23/2026, 10:32:02 PM
class Solution {
public:
    vector<int> leftRightDifference(vector<int>& nums) {

        vector<int> ans;
        int n = nums.size();

        int leftSum = 0;
        int rightSum = 0;

        int total = 0;

        // Calculate total sum of array
        for (int num : nums) {
            total += num;
        }

        for (int i = 0; i < n; i++) {

            // Sum of elements on the right side of current index
            rightSum = total - leftSum - nums[i];

            // Store absolute difference
            ans.push_back(abs(leftSum - rightSum));

            // Include current element in left sum
            leftSum += nums[i];
        }

        return ans;
    }
};

/*
=========================================================
INTUITION
=========================================================

For every index i, we need:

Left Sum  = sum of elements before index i
Right Sum = sum of elements after index i

Answer[i] = |Left Sum - Right Sum|

Brute Force:
-------------
For every index, calculate left sum and right sum separately.

Time Complexity = O(n²)

Optimization:
-------------
If we know the total sum of the array, then:

total = leftSum + nums[i] + rightSum

=> rightSum = total - leftSum - nums[i]

Now we can find both sums in O(1) for every index.

Maintain:
1. total   -> sum of entire array
2. leftSum -> running prefix sum

Compute rightSum using the formula above.

=========================================================
DRY RUN
=========================================================

nums = [10, 4, 8, 3]

Step 1:
total = 10 + 4 + 8 + 3 = 25

Initially:
leftSum = 0

---------------------------------------------------------
i = 0

rightSum = 25 - 0 - 10 = 15

ans.push_back(|0 - 15|)
ans = [15]

leftSum += 10
leftSum = 10

---------------------------------------------------------
i = 1

rightSum = 25 - 10 - 4 = 11

ans.push_back(|10 - 11|)
ans = [15, 1]

leftSum += 4
leftSum = 14

---------------------------------------------------------
i = 2

rightSum = 25 - 14 - 8 = 3

ans.push_back(|14 - 3|)
ans = [15, 1, 11]

leftSum += 8
leftSum = 22

---------------------------------------------------------
i = 3

rightSum = 25 - 22 - 3 = 0

ans.push_back(|22 - 0|)
ans = [15, 1, 11, 22]

Final Answer:
[15, 1, 11, 22]

=========================================================
IMPORTANT FORMULA
=========================================================

rightSum = total - leftSum - nums[i]

because

total = leftSum + nums[i] + rightSum

=========================================================
COMPLEXITY
=========================================================

Time Complexity  : O(n)

Space Complexity : O(1)
(ignoring output array)

=========================================================
PATTERN
=========================================================

Prefix Sum + Running Sum

This is one of the most common Prefix Sum interview patterns.
=========================================================
*/