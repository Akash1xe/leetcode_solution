// Last updated: 12/23/2026, 10:41:27 PM
class Solution {
public:
    vector<int> shortestAlternatingPaths(int n, vector<vector<int>>& redEdges, vector<vector<int>>& blueEdges) {
        // 1. Build Adjacency Lists for Red (0) and Blue (1)
        vector<vector<int>> redGraph(n), blueGraph(n);
        for (auto& edge : redEdges) redGraph[edge[0]].push_back(edge[1]);
        for (auto& edge : blueEdges) blueGraph[edge[0]].push_back(edge[1]);
        
        // 2. Distance array initialized to -1
        vector<int> ans(n, -1);
        
        // 3. Visited array tracking both node and the color used to reach it
        // visited[node][0] -> reached via Red, visited[node][1] -> reached via Blue
        vector<vector<bool>> visited(n, vector<bool>(2, false));
        
        // 4. Queue stores: {node, steps, last_color}
        // Color: 0 for Red, 1 for Blue, -1 for Start
        queue<vector<int>> q;
        
        q.push({0, 0, -1}); 
        visited[0][0] = true;
        visited[0][1] = true;
        
        while (!q.empty()) {
            auto curr = q.front();
            q.pop();
            
            int node = curr[0];
            int steps = curr[1];
            int lastColor = curr[2];
            
            // If it's the first time reaching this node, record the steps
            if (ans[node] == -1) {
                ans[node] = steps;
            }
            
            // If last edge was NOT Red (meaning we can take a Red edge now)
            if (lastColor != 0) {
                for (int neighbor : redGraph[node]) {
                    if (!visited[neighbor][0]) {
                        visited[neighbor][0] = true;
                        q.push({neighbor, steps + 1, 0});
                    }
                }
            }
            
            // If last edge was NOT Blue (meaning we can take a Blue edge now)
            if (lastColor != 1) {
                for (int neighbor : blueGraph[node]) {
                    if (!visited[neighbor][1]) {
                        visited[neighbor][1] = true;
                        q.push({neighbor, steps + 1, 1});
                    }
                }
            }
        }
        
        return ans;
    }
};