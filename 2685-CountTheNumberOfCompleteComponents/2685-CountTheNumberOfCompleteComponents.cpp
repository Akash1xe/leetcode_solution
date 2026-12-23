// Last updated: 12/23/2026, 10:31:48 PM
class Solution {
public:
    
    // BFS function to check if a component is complete
    bool bfs(int start, vector<vector<int>>& adj, vector<int>& visited) {
        
        queue<int> q;
        q.push(start);
        visited[start] = 1;

        vector<int> nodes;   // store all nodes of current component
        int edgeCount = 0;

        while (!q.empty()) {
            int node = q.front();
            q.pop();

            nodes.push_back(node);

            // count edges
            edgeCount += adj[node].size();

            for (auto it : adj[node]) {
                if (!visited[it]) {
                    visited[it] = 1;
                    q.push(it);
                }
            }
        }

        int totalNodes = nodes.size();

        // In a complete graph:
        // edges = n * (n - 1) / 2
        // Since edgeCount counted twice, divide by 2
        edgeCount = edgeCount / 2;

        int requiredEdges = (totalNodes * (totalNodes - 1)) / 2;

        return edgeCount == requiredEdges;
    }

    int countCompleteComponents(int n, vector<vector<int>>& edges) {

        vector<vector<int>> adj(n);

        // Build graph
        for (auto it : edges) {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }

        vector<int> visited(n, 0);

        int completeComponents = 0;

        // Traverse all components
        for (int i = 0; i < n; i++) {

            if (!visited[i]) {

                // check if current component is complete
                if (bfs(i, adj, visited)) {
                    completeComponents++;
                }
            }
        }

        return completeComponents;
    }
};