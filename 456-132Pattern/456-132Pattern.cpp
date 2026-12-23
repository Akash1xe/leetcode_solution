// Last updated: 12/23/2026, 10:52:15 PM
class Solution {
public:
    bool find132pattern(vector<int>& nums) {

        int num_2 = INT_MIN;
        stack<int> st;

        int n = nums.size();

        for (int i = n - 1; i >= 0; i--) {

            if (nums[i] < num_2) {
                return true;
            }
            while (!st.empty() && nums[i] > st.top()) {
                num_2 = st.top();
                st.pop();
            }
            st.push(nums[i]);
        }

        return false;
    }
};