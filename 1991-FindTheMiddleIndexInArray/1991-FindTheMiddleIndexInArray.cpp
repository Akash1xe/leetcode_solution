// Last updated: 12/23/2026, 10:35:02 PM
class Solution {
public:
    int findMiddleIndex(vector<int>& nums) {

        int total = 0;

        for (int num : nums) {
            total += num;
        }

        int leftSum = 0;

        for (int i = 0; i < nums.size(); i++) {

            int rightSum = total - leftSum - nums[i];

            if(leftSum==rightSum){
                return i;
            }

            leftSum+=nums[i];
        }

        return -1;
    }
};

/*
INTUITION:
- We need to find an index where the sum of all elements on the left
  is equal to the sum of all elements on the right.
- First, calculate the total sum of the array.
- While traversing the array:
    - leftSum = sum of elements before the current index.
    - rightSum = total - leftSum - current element.
- If leftSum == rightSum, we have found the required middle index.
- Otherwise, add the current element to leftSum and continue.
- If no such index exists, return -1.

TIME COMPLEXITY:
- First pass to calculate total sum  -> O(n)
- Second pass to find middle index   -> O(n)
- Overall Time Complexity            -> O(n)

SPACE COMPLEXITY:
- Only a few integer variables are used.
- Overall Space Complexity           -> O(1)
*/