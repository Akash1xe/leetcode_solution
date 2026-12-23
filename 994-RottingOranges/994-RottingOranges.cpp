// Last updated: 12/23/2026, 10:43:09 PM
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {

        // If grid is empty
        if (grid.size() == 0) return 0;

        queue<pair<int, int>> q; // stores rotten orange coordinates

        int totalOrange = 0;   // total non-empty oranges
        int rottenOrange = 0;  // count of rotten oranges processed
        int days = 0;          // time required

        int m = grid.size();
        int n = grid[0].size();

        // Step 1: Count total oranges and push rotten oranges into queue
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                // Count all oranges (fresh + rotten)
                if (grid[i][j] != 0)
                    totalOrange++;

                // Store rotten oranges
                if (grid[i][j] == 2)
                    q.push({i, j});
            }
        }

        // Directions for traversing 4 sides
        int dx[4] = {0, 0, 1, -1};
        int dy[4] = {1, -1, 0, 0};

        // Step 2: BFS Traversal
        while (!q.empty()) {

            int k = q.size();

            // Increase rotten orange count
            rottenOrange += k;

            // Process current level
            for (int i = 0; i < k; i++) {

                auto [x, y] = q.front();
                q.pop();

                // Traverse all 4 directions
                for (int j = 0; j < 4; j++) {

                    int nx = x + dx[j];
                    int ny = y + dy[j];

                    // Check boundaries and fresh orange
                    if (nx < 0 || ny < 0 || nx >= m || ny >= n ||
                        grid[nx][ny] != 1)
                        continue;

                    // Rot the fresh orange
                    grid[nx][ny] = 2;

                    // Push into queue
                    q.push({nx, ny});
                }
            }

            // Increase day only if queue still has oranges
            if (!q.empty())
                days++;
        }

        // If all oranges became rotten return days else -1
        return totalOrange == rottenOrange ? days : -1;
    }
};