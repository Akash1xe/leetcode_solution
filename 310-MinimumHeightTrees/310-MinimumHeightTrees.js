// Last updated: 12/23/2026, 10:54:53 PM
/**
 * @param {number} n
 * @param {number[][]} edges
 * @return {number[]}
 */
var findMinHeightTrees = function(n, edges) {
    // If there is only one node, return it as the only possible tree
    if (n === 1) return [0];

    // Step 1: Initialize indegree array (number of connected edges per node)
    let inDegree = new Array(n).fill(0);

    // Step 2: Initialize adjacency list using a Map
    let adj = new Map();

    // Step 3: Build the adjacency list and indegree count
    for (let [u, v] of edges) {
        inDegree[u]++; // Increment indegree of u
        inDegree[v]++; // Increment indegree of v

        // If u is not in the adjacency map, add it
        if (!adj.has(u)) adj.set(u, []);
        // If v is not in the adjacency map, add it
        if (!adj.has(v)) adj.set(v, []);

        // Add each node to the other's adjacency list (undirected graph)
        adj.get(u).push(v);
        adj.get(v).push(u);
    }

    // Step 4: Collect all leaf nodes (nodes with indegree 1)
    const queue = [];
    for (let i = 0; i < n; i++) {
        if (inDegree[i] === 1) {
            queue.push(i);
        }
    }

    // Step 5: Trim leaves level by level until ≤ 2 nodes remain
    while (n > 2) {
        let size = queue.length; // Number of current leaves
        n -= size; // Reduce node count by number of leaves removed

        // Remove all current leaves
        for (let i = 0; i < size; i++) {
            const u = queue.shift(); // ✅ fixed: added parentheses to shift()

            // Decrease indegree of all neighbors
            for (let v of adj.get(u) || []) {
                inDegree[v]--;
                // If neighbor becomes a leaf, add to queue
                if (inDegree[v] === 1) {
                    queue.push(v);
                }
            }
        }
    }

    // Step 6: Remaining nodes in the queue are the centroids
    return queue;
};

//DRY RUN IN THE NOTE

//ALGO

/*
\U0001f9e0 Algorithm for Finding Minimum Height Trees (MHTs)

Input:

n: number of nodes (labeled 0 to n - 1)

edges: list of undirected edges between nodes

Output:

List of all possible root nodes that form Minimum Height Trees

⚙️ Steps:

Base Case

If n === 1, return [0] (only one node, hence only one tree).

Initialize Structures

Create an array inDegree of size n, initialized with 0.
→ This stores how many edges (connections) each node has.

Create a Map called adj (adjacency list) to store all neighbors of each node.

Build the Graph

For each edge [u, v] in edges:

Increment inDegree[u] and inDegree[v] (both connected to one more node).

Add v to adj[u] and add u to adj[v] (since the graph is undirected).

Find All Leaf Nodes

Initialize an empty array queue.

For each node i in 0 to n - 1:

If inDegree[i] === 1, push i into queue.
(These are the leaf nodes, having only one connection.)

Trim Leaves Layer-by-Layer

While n > 2:

Let size = queue.length (number of current leaf nodes).

Subtract size from n (since these leaves will be removed).

For each leaf node in the current queue:

Remove it from the queue.

For each of its neighbors:

Decrease the neighbor’s inDegree by 1.

If a neighbor’s inDegree becomes 1, it becomes a new leaf — add it to queue.

Remaining Nodes Are Centroids

When the loop ends, only 1 or 2 nodes remain (these are the centers of the tree).

Return the remaining nodes in queue.

\U0001f9e9 Intuition

In a tree, the root of a Minimum Height Tree must be near the center.

By peeling off leaves level by level, we move closer to the tree’s core.

The last remaining 1–2 nodes are the roots of the Minimum Height Trees.

\U0001f9ee Time Complexity

O(n) → Each node and edge is processed once.

\U0001f4be Space Complexity

O(n) → For adjacency list, indegree array, and queue.

 */