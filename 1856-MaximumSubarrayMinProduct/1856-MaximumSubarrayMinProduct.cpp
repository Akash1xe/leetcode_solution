// Last updated: 12/23/2026, 10:35:50 PM
class Solution {
public:
    int maxSumMinProduct(vector<int>& nums) {
        int n = nums.size();
        const long long MOD = 1e9 + 7;

        // Prefix Sum
        vector<long long> prefix(n);
        prefix[0] = nums[0];

        for (int i = 1; i < n; i++) {
            prefix[i] = prefix[i - 1] + nums[i];
        }

        vector<int> left(n), right(n);
        stack<int> st;

        // Previous Smaller Element
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }

            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Next Smaller Element
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] >= nums[i]) {
                st.pop();
            }

            right[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        long long ans = 0;

        for (int i = 0; i < n; i++) {
            int l = left[i] + 1;
            int r = right[i] - 1;

            long long rangeSum;

            if (l == 0) {
                rangeSum = prefix[r];
            } else {
                rangeSum = prefix[r] - prefix[l - 1];
            }

            long long minProduct = rangeSum * nums[i];

            ans = max(ans, minProduct);
        }

        return ans % MOD;
    }
};