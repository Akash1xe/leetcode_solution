// Last updated: 12/23/2026, 10:30:01 PM
class Solution {
public:
    long long countGoodSubarrays(vector<int>& nums) {

        int n = nums.size();

        long long totalGood = 0;

        vector<pair<int, int>> ors;

        unordered_map<int, int> lastSeen;

        for (int i = 0; i < n; ++i) {
            int val = nums[i];
            lastSeen[val] = i;

            // Update all previous OR values with the current element
            vector<pair<int, int>> next_ors;
            next_ors.push_back({val, i});

            for (auto& p : ors) {
                int new_or = p.first | val;
                if (new_or != next_ors.back().first) {
                    next_ors.push_back({new_or, p.second});
                } else {
                    // If OR is same, we keep the leftmost index
                    // to cover the largest possible range.
                    next_ors.back().second = p.second;
                }
            }
            ors = next_ors;

            // For each unique OR value ending at 'i', check if it's
            // present in the subarray [left_start, i].
            // The range for a specific OR value 'v' is [ors[j+1].second + 1,
            // ors[j].second]
            for (int j = 0; j < ors.size(); ++j) {
                int v = ors[j].first;
                int leftmost = ors[j].second;
                int rightmost_limit = (j == 0) ? i : ors[j - 1].second - 1;

                // If the value 'v' was last seen at an index 'idx'
                // such that idx >= leftmost, then all subarrays starting
                // between 'leftmost' and min(idx, rightmost_limit) are good.
                if (lastSeen.count(v)) {
                    int pos = lastSeen[v];
                    if (pos >= leftmost) {
                        int actual_right = min(pos, rightmost_limit);
                        if (actual_right >= leftmost) {
                            totalGood += (actual_right - leftmost + 1);
                        }
                    }
                }
            }
        }

        return totalGood;
    }
};