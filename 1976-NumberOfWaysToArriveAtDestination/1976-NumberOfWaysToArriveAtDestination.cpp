// Last updated: 12/23/2026, 10:35:17 PM
class Solution {
public:
    int countPaths(int n, vector<vector<int>>& roads) {

        // Create adjacency list of size n
        // Each entry stores vector of {adjacentNode, edgeWeight}
        vector<vector<pair<int,int>>> adj(n);

        // Build the adjacency list
        for(auto it : roads){
            adj[it[0]].push_back({it[1], it[2]}); // add connection u → v
            adj[it[1]].push_back({it[0], it[2]}); // add connection v → u
        }

        // Min-heap priority queue storing {distance, node}
        priority_queue<
            pair<long long,int>,               // store long long distance to avoid overflow
            vector<pair<long long,int>>,       // underlying container
            greater<pair<long long,int>>       // smallest distance on top
        > pq;

        // dist[i] = shortest distance from node 0 to node i (long long to avoid overflow)
        // ways[i] = number of shortest paths to node i
        vector<long long> dist(n, 1e18), ways(n, 0);

        // Distance to starting node is 0
        dist[0] = 0;

        // Only 1 way to reach node 0 (starting point)
        ways[0] = 1;

        // Push start node into priority queue
        pq.push({0, 0});

        // Modulo for large path counts
        int mod = 1e9 + 7;

        // Begin Dijkstra's algorithm
        while(!pq.empty()){

            // Extract smallest distance pair from the PQ
            long long dis = pq.top().first;      // distance value
            int node = pq.top().second;          // current node
            pq.pop();                             // remove from PQ

            // Skip if we already found a better path earlier
            if(dis > dist[node]) continue;

            // Explore all adjacent nodes of current node
            for(auto it : adj[node]){

                int adjNode = it.first;           // next node
                long long edw = it.second;        // edge weight (long long prevents overflow)

                // CASE 1: Found a NEW shorter path to adjNode
                if(dis + edw < dist[adjNode]){

                    dist[adjNode] = dis + edw;        // update shortest distance
                    pq.push({dist[adjNode], adjNode}); // push new distance in PQ

                    ways[adjNode] = ways[node];       // number of ways = ways[node]
                }

                // CASE 2: Found ANOTHER shortest path of SAME LENGTH
                else if(dis + edw == dist[adjNode]){

                    ways[adjNode] = (ways[adjNode] + ways[node]) % mod;  // add ways
                }
            }
        }

        // Return number of shortest paths to the last node
        return ways[n - 1] % mod;
    }
};
