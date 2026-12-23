// Last updated: 12/23/2026, 10:38:38 PM
class Solution {
public:
    int countNegatives(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        int count = 0;

        // Process every row independently
        for (int i = 0; i < m; i++) {

            int low = 0;
            int high = n - 1;

            // Assume no negative numbers initially
            int firstNegative = n;

            // Binary search for the first negative element
            while (low <= high) {

                int mid = low + (high - low) / 2;

                if (grid[i][mid] < 0) {
                    firstNegative = mid;   // Possible answer
                    high = mid - 1;        // Look further left
                } else {
                    low = mid + 1;         // Search right half
                }
            }

            // Elements from firstNegative to n-1 are negative
            count += (n - firstNegative);
        }

        return count;
    }
};