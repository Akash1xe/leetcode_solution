// Last updated: 12/23/2026, 10:48:44 PM
class Solution {
public:
    // Find the ultimate parent (root) of a node.
    // Path compression is used to make future searches faster.
    int findParent(int i, vector<int>& parent) {

        // If node is its own parent, it is the root.
        if (parent[i] == i) {
            return i;
        }

        // Path Compression:
        // Directly connect the node to the root.
        return parent[i] = findParent(parent[i], parent);
    }

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {

        int n = edges.size();

        vector<int> parent(n + 1);

        // Initially every node is its own parent.
        for (int i = 1; i <= n; i++) {
            parent[i] = i;
        }

        // Process each edge one by one.
        for (auto& edge : edges) {

            int u = edge[0];
            int v = edge[1];

            // Find ultimate parents.
            int rootU = findParent(u, parent);
            int rootV = findParent(v, parent);

            // If both nodes already belong to the same component,
            // adding this edge will create a cycle.
            if (rootU == rootV) {
                return edge;
            }

            // Otherwise merge the two components.
            parent[rootU] = rootV;
        }

        return {};
    }
};

/*
=================================================
INTUITION
=================================================

Question:
---------
A tree with n nodes contains exactly (n - 1) edges.

In this problem, one extra edge is added.

Because of this extra edge, exactly one cycle
is created.

We need to find that edge.

-------------------------------------------------

Brute Force Approach:
---------------------

For every edge:
    1. Remove that edge.
    2. Check whether graph becomes a valid tree.
    3. If yes, return that edge.

Time Complexity:
O(E * (V + E))

Not efficient.

-------------------------------------------------

Key Observation:
----------------

Cycle is formed when we try to connect
two nodes that are already connected.

Example:

1 --- 2
|     |
|     |
4 --- 3

Suppose we process edges one by one:

(1,2)
(2,3)
(3,4)

No cycle yet.

Now process:

(4,1)

Node 4 and Node 1 are already connected
through another path.

Adding this edge creates a cycle.

-------------------------------------------------

Why DSU / Union Find?
---------------------

DSU helps answer:

"Do two nodes already belong to the same
connected component?"

Very efficiently.

-------------------------------------------------

Core Idea:
----------

For every edge (u,v):

Step 1:
Find root parent of u

Step 2:
Find root parent of v

Case 1:
rootU != rootV

Means:
u and v belong to different components.

Safe to connect them.

Perform UNION.

-------------------------------------------------

Case 2:
rootU == rootV

Means:
u and v are already connected.

Adding this edge creates a cycle.

This edge is the redundant connection.

Return it immediately.

-------------------------------------------------

Example:
--------

Edges:

[1,2]
[1,3]
[2,3]

Initially:

1   2   3

Process [1,2]

1 ---> 2

Components:
{1,2}, {3}

-------------------------------------------------

Process [1,3]

Find(1) = 2
Find(3) = 3

Different roots.

Union them.

Components:
{1,2,3}

-------------------------------------------------

Process [2,3]

Find(2) = 3
Find(3) = 3

Same root.

This means 2 and 3 are already connected.

Adding [2,3] creates a cycle.

Answer = [2,3]

-------------------------------------------------

Path Compression:
-----------------

Without Compression:

1 -> 2 -> 3 -> 4 -> 5

Find(1) takes many steps.

After Compression:

1 -> 5
2 -> 5
3 -> 5
4 -> 5

All nodes directly point to root.

Future Find operations become very fast.

-------------------------------------------------

Time Complexity:
----------------

Find Operation:
Nearly O(1)

Union Operation:
Nearly O(1)

Overall:
O(E * α(N))

where α(N) = Inverse Ackermann Function

Practically considered O(E)

-------------------------------------------------

Space Complexity:
-----------------

Parent Array:
O(N)

Total:
O(N)
*/