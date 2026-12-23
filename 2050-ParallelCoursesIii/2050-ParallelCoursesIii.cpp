// Last updated: 12/23/2026, 10:34:33 PM
/*
MY YOUTUBE VIDEO ON THIS Qn : https://www.youtube.com/watch?v=743cYtf3DJI
Company Tags                : Uber
Leetcode Link               : https://leetcode.com/problems/parallel-courses-iii/
*/

/****************************************************************************************** C++ ******************************************************************************************/

// Approach-1 (Using Simple Topological Sorting)
// T.C : O(V + E)
// S.C : O(V + E)
//
// Idea:
// 1. Build the graph using an adjacency list.
// 2. Use Kahn's Algorithm (Topological Sort).
// 3. While processing each course, calculate the earliest possible finishing
//    time for all of its dependent courses.
// 4. Since a course may have multiple prerequisites, we always keep the
//    maximum finishing time among all its prerequisites.

class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {

        // Adjacency list
        // adj[u] stores all courses that depend on course u
        vector<vector<int>> adj(n);

        // indegree[i] = number of prerequisites of course i
        vector<int> indegree(n, 0);

        // Build the graph
        for(auto &vec : relations) {

            // Convert from 1-based indexing to 0-based indexing
            int u = vec[0] - 1;
            int v = vec[1] - 1;

            adj[u].push_back(v);
            indegree[v]++;
        }

        // Queue used for Kahn's Topological Sort
        queue<int> que;

        // maxTime[i] = earliest time by which course i can be completed
        vector<int> maxTime(n, 0);

        // Courses with no prerequisites can start immediately
        for(int i = 0; i < n; i++) {
            if(indegree[i] == 0) {
                que.push(i);

                // Since there is no prerequisite,
                // completion time is simply its own duration.
                maxTime[i] = time[i];
            }
        }

        // Process courses in topological order
        while(!que.empty()) {

            int u = que.front();
            que.pop();

            // Visit every course that depends on u
            for(int &v : adj[u]) {

                // Earliest finishing time of v depends on the prerequisite
                // that finishes the latest.
                //
                // Example:
                // Parent A finishes at 6
                // Parent B finishes at 9
                // time[v] = 4
                //
                // Finish time = max(6+4, 9+4) = 13
                maxTime[v] = max(maxTime[v], maxTime[u] + time[v]);

                // Remove one prerequisite
                indegree[v]--;

                // If all prerequisites are completed,
                // course v is ready to be taken.
                if(indegree[v] == 0) {
                    que.push(v);
                }
            }
        }

        // The total time required is the maximum completion
        // time among all courses.
        return *max_element(maxTime.begin(), maxTime.end());
    }
};