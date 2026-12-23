// Last updated: 12/23/2026, 10:54:46 PM
class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {

        // Edge case:
        // If there is only one node, it itself is the MHT root.
        if(n == 1) return {0};

        vector<vector<int>> adj(n);
        vector<int> indegree(n);

        // Build the graph and calculate degree of each node.
        for (auto it : edges) {
            int u = it[0];
            int v = it[1];

            adj[u].push_back(v);
            adj[v].push_back(u);

            indegree[u]++;
            indegree[v]++;
        }

        queue<int> q;

        // Push all leaf nodes into the queue.
        // Leaf node = node having degree 1.
        for (int i = 0; i < n; i++) {
            if (indegree[i] == 1) {
                q.push(i);
            }
        }

        int remaining_nodes = n;

        // Keep removing leaves layer by layer.
        while (remaining_nodes > 2) {

            int levelSize = q.size();

            // Remove current layer of leaves.
            remaining_nodes -= levelSize;

            for (int i = 0; i < levelSize; i++) {

                int node = q.front();
                q.pop();

                // Remove this leaf from the graph.
                for (auto neighbour : adj[node]) {

                    indegree[neighbour]--;

                    // If neighbour becomes a leaf,
                    // push it into queue for next round.
                    if (indegree[neighbour] == 1) {
                        q.push(neighbour);
                    }
                }
            }
        }

        // The last 1 or 2 nodes left are the centers
        // of the tree and hence the answer.
        vector<int> ans;

        while (!q.empty()) {
            ans.push_back(q.front());
            q.pop();
        }

        return ans;
    }
};

/*
========================================
INTUITION
========================================

Brute Force:
------------
For every node:
    1. Make it the root.
    2. Run BFS/DFS.
    3. Calculate height.
    4. Choose node(s) with minimum height.

Time Complexity = O(n²)
This gives TLE for large n.

------------------------------------------------

Key Observation:
----------------
The root of a Minimum Height Tree is always
the CENTER of the tree.

A tree can have:
    - 1 center
    - 2 centers

Examples:

0 - 1 - 2 - 3 - 4
Center = 2

0 - 1 - 2 - 3 - 4 - 5
Centers = 2, 3

------------------------------------------------

How to find the center?
-----------------------

Leaves (degree = 1) can never be centers.

So remove all leaves.

After removing outer leaves,
new leaves are formed.

Again remove them.

Keep repeating this process.

This is exactly like peeling an onion
layer by layer.

Eventually only the middle part remains.

The last 1 or 2 nodes left are the centers
of the tree.

These centers give the minimum possible
height when chosen as roots.

------------------------------------------------

Example:

0 - 1 - 2 - 3 - 4 - 5

Round 1:
Remove 0, 5

1 - 2 - 3 - 4

Round 2:
Remove 1, 4

2 - 3

Only 2 nodes remain.

Answer = [2, 3]

------------------------------------------------

Time Complexity:
O(n)

Reason:
Each node enters queue once.
Each edge is processed once.

Space Complexity:
O(n)
*/