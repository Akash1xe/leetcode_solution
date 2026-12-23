// Last updated: 12/23/2026, 10:52:42 PM
class Solution {
public:
    vector<int> findRightInterval(vector<vector<int>>& intervals) {

        int n = intervals.size();

        // Store (start, original index)
        vector<pair<int, int>> starts;

        for (int i = 0; i < n; i++) {
            starts.push_back({intervals[i][0], i});
        }

        // Sort by start value
        sort(starts.begin(), starts.end());

        vector<int> ans(n);

        // Process every interval
        for (int i = 0; i < n; i++) {

            int target = intervals[i][1];

            int low = 0;
            int high = n - 1;

            int idx = -1;

            // Lower Bound: first start >= target
            while (low <= high) {

                int mid = low + (high - low) / 2;

                if (starts[mid].first >= target) {
                    idx = starts[mid].second; // original index
                    high = mid - 1;
                } else {
                    low = mid + 1;
                }
            }

            ans[i] = idx;
        }

        return ans;
    }
};