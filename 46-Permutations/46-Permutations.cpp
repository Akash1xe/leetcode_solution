// Last updated: 12/23/2026, 11:05:17 PM
class Solution {
public:
    void calculatePermute(int index, vector<vector<int>>& ans, vector<int>& nums) {  
        if (index == nums.size()) {   // ✅ corrected
            ans.push_back(nums);
            return;
        }

        for (int i = index; i < nums.size(); i++) {
            // swap
            swap(nums[index], nums[i]);

            calculatePermute(index + 1, ans, nums);

            // backtrack (swap back)
            swap(nums[i], nums[index]);
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        calculatePermute(0, ans, nums);
        return ans;
    }
};



                   //DRY RUN
/*

Example: nums = [1,2,3]

We’re at index=0.
nums = [1,2,3].

The for loop:
i runs from 0 to 2.

Step 1: i = 0

swap nums[0] with nums[0] → stays [1,2,3].

call calculatePermute(index=1, nums=[1,2,3]).

(inside that call, it will do the same pattern for index=1… we’ll see later)

backtrack: swap nums[0] with nums[0] → still [1,2,3].

Effect: we explored all permutations where the first element is 1.

Step 2: i = 1

swap nums[0] with nums[1] → [2,1,3].

call calculatePermute(index=1, nums=[2,1,3]).

(this explores permutations starting with 2)

backtrack: swap nums[1] with nums[0] → back to [1,2,3].

Effect: we explored all permutations starting with 2.

Step 3: i = 2

swap nums[0] with nums[2] → [3,2,1].

call calculatePermute(index=1, nums=[3,2,1]).

(this explores permutations starting with 3)

backtrack: swap nums[2] with nums[0] → back to [1,2,3].


and this will continue with index = 1,2 .....


 */