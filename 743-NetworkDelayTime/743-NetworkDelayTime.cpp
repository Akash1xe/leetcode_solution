// Last updated: 12/23/2026, 10:47:33 PM
class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {

        // -----------------------------
        // 1) BUILD ADJACENCY LIST
        // -----------------------------

        // adj[u] = {v, w}
        // means edge from u -> v with weight w
        vector<vector<pair<int, int>>> adj(n + 1);

        for (auto &it : times) {
            int u = it[0];
            int v = it[1];
            int w = it[2];

            adj[u].push_back({v, w});
        }


        // -----------------------------
        // 2) INITIALIZE DISTANCE ARRAY
        // -----------------------------

        // dist[i] = shortest distance from source k to node i
        vector<int> dist(n + 1, INT_MAX);

        // Distance to source node is always 0
        dist[k] = 0;


        // -----------------------------
        // 3) PRIORITY QUEUE (MIN HEAP)
        // -----------------------------

        // {distance, node}
        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            greater<pair<int, int>>
        > pq;

        // Push source node
        pq.push({0, k});


        // -----------------------------
        // 4) DIJKSTRA'S ALGORITHM
        // -----------------------------

        while (!pq.empty()) {

            // Get node with minimum distance
            int dis = pq.top().first;
            int node = pq.top().second;

            pq.pop();

            // Traverse all adjacent nodes
            for (auto &neighbor : adj[node]) {

                int adjNode = neighbor.first;
                int weight = neighbor.second;

                // Relaxation step
                if (dis + weight < dist[adjNode]) {

                    // Update shortest distance
                    dist[adjNode] = dis + weight;

                    // Push updated distance into PQ
                    pq.push({dist[adjNode], adjNode});
                }
            }
        }


        // -----------------------------
        // 5) FIND FINAL ANSWER
        // -----------------------------

        int ans = 0;

        // Find maximum shortest distance
        for (int i = 1; i <= n; i++) {

            // If any node is unreachable
            if (dist[i] == INT_MAX) {
                return -1;
            }

            ans = max(ans, dist[i]);
        }

        return ans;
    }
};