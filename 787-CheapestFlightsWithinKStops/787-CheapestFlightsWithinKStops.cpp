// Last updated: 12/23/2026, 10:46:49 PM
class Solution {
public:

    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {

        // Create adjacency list of size n
        // adj[u] stores {v, w} meaning flight from u → v costs w
        vector<pair<int,int>> adj[n];

        // Build the adjacency list from flights input
        // Each 'it' is a vector of size 3: {u, v, w}
        for (auto it : flights) {
            adj[it[0]].push_back({it[1], it[2]});   // store (destination, price)
        }

        // BFS queue: stores {stops, {node, totalCost}}
        queue<pair<int, pair<int,int>>> q;

        // Start BFS with 0 stops, starting node 'src', and cost 0
        q.push({0, {src, 0}});

        // Distance array: store minimum cost to reach each node
        vector<int> dist(n, 1e9);  // initialize all distances as infinity (1e9)

        // Distance to src is 0 since we start there
        dist[src] = 0;

        // BFS loop runs until queue becomes empty
        while (!q.empty()) {

            // Get the front element from the queue
            auto it = q.front();

            // Remove it from the queue
            q.pop();

            // Extract number of stops used so far
            int stops = it.first;

            // Extract the current node
            int node = it.second.first;

            // Extract the accumulated cost so far
            int cost = it.second.second;

            // If stops exceed allowed limit 'k', skip this path
            if (stops > k)
                continue;

            // Explore all neighbours (destinations from this node)
            for (auto iter : adj[node]) {

                // Extract the adjacent node (next airport)
                int adjNode = iter.first;

                // Extract the cost to reach that adjNode from current node
                int edW = iter.second;

                // Check if going through this path gives a cheaper cost
                // AND number of stops is within allowed limit
                if (cost + edW < dist[adjNode] && stops <= k) {

                    // Update minimum cost for that node
                    dist[adjNode] = cost + edW;

                    // Add this new state to queue with one more stop
                    q.push({stops + 1, {adjNode, cost + edW}});
                }
            }
        }

        // If destination unreachable, return -1
        if (dist[dst] == 1e9)
            return -1;

        // Otherwise return cheapest cost to reach destination
        return dist[dst];
    }
};
