// Last updated: 12/23/2026, 10:39:02 PM
class Solution {
public:
    // Function to find the city with the smallest number of reachable cities
    int findTheCity(int n, vector<vector<int>>& edges, int distanceThreshold) {

        // Create a 2D distance matrix of size n x n
        // Initialize all distances as INT_MAX (means unreachable)
        vector<vector<int>> dist(n, vector<int>(n, INT_MAX));

        // Fill the distance matrix using the given edges
        for (auto &it : edges) {
            // Distance from city it[0] to it[1] is it[2]
            dist[it[0]][it[1]] = it[2];

            // Since the graph is undirected, distance from it[1] to it[0] is same
            dist[it[1]][it[0]] = it[2];
        }

        // Distance from a city to itself is always 0
        for (int i = 0; i < n; i++) {
            dist[i][i] = 0;
        }

        // ---------------- Floyd-Warshall Algorithm ----------------
        // k represents the intermediate city
        for (int k = 0; k < n; k++) {

            // i represents the source city
            for (int i = 0; i < n; i++) {

                // j represents the destination city
                for (int j = 0; j < n; j++) {

                    // If i -> k or k -> j path does not exist, skip
                    if (dist[i][k] == INT_MAX || dist[k][j] == INT_MAX)
                        continue;

                    // Update shortest distance from i to j via k
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }

        // Stores the minimum number of reachable cities found so far
        int cntCity = n;

        // Stores the city number that satisfies the condition
        int cityNo = -1;

        // Loop through each city
        for (int city = 0; city < n; city++) {

            // Count how many cities are reachable from this city
            int cnt = 0;

            // Check distance to every other city
            for (int adjCity = 0; adjCity < n; adjCity++) {

                // Ignore itself and check if distance is within threshold
                if (city != adjCity && dist[city][adjCity] <= distanceThreshold) {
                    cnt++;  // Increase reachable city count
                }
            }

            // If this city has fewer or equal reachable cities
            // update answer (tie-breaking prefers larger index)
            if (cnt <= cntCity) {
                cntCity = cnt;   // Update minimum count
                cityNo = city;   // Update city number
            }
        }

        // Return the required city number
        return cityNo;
    }
};
