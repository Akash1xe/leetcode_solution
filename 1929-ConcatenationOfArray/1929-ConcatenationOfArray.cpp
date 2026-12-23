// Last updated: 12/23/2026, 10:35:22 PM
class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {

        int n = nums.size();

        vector<int> ans;

        for (int i = 0; i < 2 * n; i++) {

            ans.push_back(nums[i % n]);
        }

        return ans;
    }
};