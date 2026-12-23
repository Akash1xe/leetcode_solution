// Last updated: 12/23/2026, 10:33:34 PM
class Solution {
public:
    vector<int> countRectangles(vector<vector<int>>& rectangles,
                                vector<vector<int>>& points) {

        // height[h] stores all rectangle widths having height = h
        vector<vector<int>> height(101);

        // Group widths by their heights
        for (auto &rect : rectangles) {
            int width = rect[0];
            int h = rect[1];
            height[h].push_back(width);
        }

        // Sort widths for every height
        for (int h = 1; h <= 100; h++) {
            sort(height[h].begin(), height[h].end());
        }

        vector<int> ans;

        // Process every point
        for (auto &point : points) {

            int x = point[0];
            int y = point[1];

            int cnt = 0;

            // Check only heights >= point's y
            for (int h = y; h <= 100; h++) {

                // First width >= x
                auto it = lower_bound(height[h].begin(),
                                      height[h].end(),
                                      x);

                // All elements after 'it' also satisfy width >= x
                cnt += height[h].end() - it;
            }

            ans.push_back(cnt);
        }

        return ans;
    }
};