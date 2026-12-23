// Last updated: 12/23/2026, 11:05:13 PM
class Solution {
public:

    void calculatePermute(int index, vector<int>& nums, vector<vector<int>>& ans) {

        // base case
        if (index == nums.size()) {
            ans.push_back(nums);
            return;
        }

        // set is used to avoid duplicate swaps at same level
        unordered_set<int> st;

        for (int i = index; i < nums.size(); i++) {

            // if already used at this level then skip
            if (st.find(nums[i]) != st.end()) {
                continue;
            }

            st.insert(nums[i]);

            // swap
            swap(nums[index], nums[i]);

            // recursive call
            calculatePermute(index + 1, nums, ans);

            // backtrack
            swap(nums[index], nums[i]);
        }
    }

    vector<vector<int>> permuteUnique(vector<int>& nums) {

        vector<vector<int>> ans;

        calculatePermute(0, nums, ans);

        return ans;
    }
};