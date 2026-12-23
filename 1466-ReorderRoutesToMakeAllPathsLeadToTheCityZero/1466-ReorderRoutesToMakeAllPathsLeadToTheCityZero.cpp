// Last updated: 12/23/2026, 10:37:59 PM
class Solution {
public:
    int changes = 0;

    void dfs(int node,
             vector<vector<pair<int, int>>> &adj,
             vector<bool> &visited) {

        visited[node] = true;

        for (auto &[nextNode, cost] : adj[node]) {

            if (visited[nextNode])
                continue;

            // If cost == 1, original edge goes away from city 0,
            // so we must reverse it.
            changes += cost;

            dfs(nextNode, adj, visited);
        }
    }

    int minReorder(int n, vector<vector<int>> &connections) {

        // adjacency list:
        // pair = {neighbor, cost}
        // cost = 1 -> edge needs reversal if traversed
        // cost = 0 -> edge already points toward city 0
        vector<vector<pair<int, int>>> adj(n);

        for (auto &edge : connections) {

            int u = edge[0];
            int v = edge[1];

            // Original direction
            adj[u].push_back({v, 1});

            // Reverse direction
            adj[v].push_back({u, 0});
        }

        vector<bool> visited(n, false);

        dfs(0, adj, visited);

        return changes;
    }
};

/*
INTUITION

1. Ignore edge directions and view the graph as an undirected tree.

2. While building the graph:
      u -> v  becomes
          u -> v (cost = 1)
          v -> u (cost = 0)

3. During DFS starting from city 0:
      - If we move along an edge with cost = 1,
        the original edge points away from city 0,
        so it must be reversed.
      - If cost = 0,
        the edge already points toward city 0.

4. Since the graph is a tree, every edge is visited exactly once.
   Therefore, counting all edges with cost = 1 gives the minimum
   number of reversals required.

Time  : O(n)
Space : O(n)
*/