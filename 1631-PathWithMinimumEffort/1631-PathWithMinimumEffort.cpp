// Last updated: 12/23/2026, 10:36:42 PM
class Solution {
public:
    int minimumEffortPath(vector<vector<int>>& heights) {
        
        // Get number of rows in the grid
        int n = heights.size();

        // Get number of columns in the grid
        int m = heights[0].size();

        // Create a min-heap (priority queue)
        // Each element is: {effortTillNow, {row, col}}
        priority_queue<
            pair<int, pair<int,int>>,        // the stored type
            vector<pair<int, pair<int,int>>>,// underlying container
            greater<pair<int, pair<int,int>>>// makes it a MIN-HEAP instead of MAX-HEAP
        > pq;

        // Create a distance (effort) matrix and fill with a large number (infinity)
        vector<vector<int>> dist(n, vector<int>(m, 1e9));

        // Start position (0,0) always has 0 effort
        dist[0][0] = 0;

        // Push starting cell into Min-Heap with effort = 0
        pq.push({0, {0, 0}});

        // Arrays for 4 directions: UP, RIGHT, DOWN, LEFT
        int dr[4] = {-1, 0, 1, 0};
        int dc[4] = {0, 1, 0, -1};

        // Start Dijkstra’s Algorithm
        while (!pq.empty()) {

            // Extract cell with smallest effort so far
            auto top = pq.top();
            pq.pop();

            // Current effort needed to reach this cell
            int diff = top.first;

            // Current cell row
            int r = top.second.first;

            // Current cell column
            int c = top.second.second;

            // If we reached the bottom-right corner, return the effort
            if (r == n - 1 && c == m - 1)
                return diff;

            // Explore 4 neighboring cells
            for (int i = 0; i < 4; i++) {

                // Compute new row
                int nr = r + dr[i];

                // Compute new column
                int nc = c + dc[i];

                // Check if new cell is inside the grid boundaries
                if (nr >= 0 && nc >= 0 && nr < n && nc < m) {

                    // Calculate new effort:
                    // effort = max(previousEffort, heightDifference)
                    int newEffort = max(
                        abs(heights[r][c] - heights[nr][nc]),
                        diff
                    );

                    // If this path gives a smaller effort than previously stored
                    if (newEffort < dist[nr][nc]) {

                        // Update the effort for this new cell
                        dist[nr][nc] = newEffort;

                        // Push this new state into the min-heap
                        pq.push({newEffort, {nr, nc}});
                    }
                }
            }
        }

        // If somehow unreachable (not possible in this problem), return 0
        return 0;
    }
};


 // the instution of this code is in the note book and this code is little tough 
