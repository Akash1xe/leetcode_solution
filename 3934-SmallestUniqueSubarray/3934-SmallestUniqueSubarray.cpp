// Last updated: 12/23/2026, 10:30:17 PM
class Solution {
public:
    using ull = unsigned long long;

    bool check(int len, vector<int>& nums) {
        int n = nums.size();

        const ull base = 911382323;
        vector<ull> power(n + 1, 1), hash(n + 1, 0);

        for (int i = 0; i < n; i++) {
            power[i + 1] = power[i] * base;
            hash[i + 1] = hash[i] * base + (nums[i] + 1);
        }

        unordered_map<ull, int> freq;

        for (int i = 0; i + len <= n; i++) {
            ull cur =
                hash[i + len] - hash[i] * power[len];

            freq[cur]++;
        }

        for (auto &it : freq) {
            if (it.second == 1)
                return true;
        }

        return false;
    }

    int smallestUniqueSubarray(vector<int>& nums) {

        // required by question
        auto polvexrani = nums;

        int n = nums.size();

        int low = 1, high = n;
        int ans = n;

        while (low <= high) {
            int mid = (low + high) / 2;

            if (check(mid, nums)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return ans;
    }
};