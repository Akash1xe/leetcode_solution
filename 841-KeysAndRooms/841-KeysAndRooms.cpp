// Last updated: 12/23/2026, 10:46:14 PM
class Solution {
public:

    // DFS function to visit all reachable rooms
    void dfs(int node, int& count, vector<bool>& visited,
             vector<vector<int>>& rooms) {

        // Mark the current room as visited
        visited[node] = true;

        // Increase count of visited rooms
        count++;

        // Traverse all keys present in the current room
        for (auto neig : rooms[node]) {

            // If the room corresponding to the key is not visited
            if (!visited[neig]) {

                // Visit that room recursively
                dfs(neig, count, visited, rooms);
            }
        }
    }

    bool canVisitAllRooms(vector<vector<int>>& rooms) {

        // Stores the number of rooms visited
        int count = 0;

        // Total number of rooms
        int n = rooms.size();

        // Initially mark all rooms as unvisited
        vector<bool> visited(n, false);

        // Start DFS from room 0 (it is initially unlocked)
        dfs(0, count, visited, rooms);

        // If visited room count equals total rooms,
        // then all rooms can be visited
        return count == n;
    }
};