// Last updated: 12/23/2026, 10:57:22 PM
class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {

        // Create adjacency list to represent graph
        // adj[i] will store all courses that depend on course i
        vector<vector<int>> adj(numCourses);

        // indegree[i] = number of prerequisites required for course i
        vector<int> indegree(numCourses, 0);

        // Build the graph from prerequisites
        for (auto& it : prerequisites) {
            int a = it[0];  // course to be taken
            int b = it[1];  // prerequisite course

            adj[b].push_back(a); // edge: b → a (b must be done before a)

            indegree[a]++; // increase indegree of course 'a'
        }

        // Queue for BFS (Kahn's Algorithm)
        queue<int> q;

        // Push all courses with 0 indegree (no prerequisites)
        for (int i = 0; i < numCourses; i++) {
            if (indegree[i] == 0) {
                q.push(i); // these can be taken first
            }
        }

        int count = 0; // to count how many courses we can complete

        // Process nodes using BFS
        while (!q.empty()) {
            int node = q.front(); // get front course
            q.pop();              // remove it from queue

            count++; // we have completed this course

            // Traverse all courses dependent on current course
            for (auto it : adj[node]) {

                indegree[it]--; // remove dependency (node is done now)

                // If no more prerequisites left
                if (indegree[it] == 0) {
                    q.push(it); // this course is now ready to take
                }
            }
        }

        // If we were able to complete all courses → return true
        // If not → cycle exists → return false
        return count == numCourses;
    }
};