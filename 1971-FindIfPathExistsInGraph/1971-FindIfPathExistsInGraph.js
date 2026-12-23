// Last updated: 12/23/2026, 10:34:58 PM
var validPath = function(n, edges, source, destination) {

    // Step 1: Build the adjacency list (graph representation)
    // Create an empty list for each node (0 to n-1)
    let adj = Array.from({ length: n }, () => []);

    // Fill adjacency list using given edges
    for (let [u, v] of edges) {
        adj[u].push(v);   // add v to u’s list (u → v)
        adj[v].push(u);   // add u to v’s list (v → u) since the graph is undirected
    }

    // Step 2: Prepare for BFS traversal
    let visited = new Array(n).fill(false); // track visited nodes
    let queue = [source];                   // queue for BFS, start from source node
    visited[source] = true;                 // mark source as visited

    // Step 3: Start BFS traversal
    while (queue.length > 0) {              // run until no nodes left to visit
        let node = queue.shift();           // take out the first node in the queue

        if (node === destination) return true; // if we reached destination → path found ✅

        // visit all neighbors (connected nodes) of the current node
        for (let neighbor of adj[node]) {
            if (!visited[neighbor]) {       // if neighbor not visited yet
                visited[neighbor] = true;   // mark neighbor as visited
                queue.push(neighbor);       // add neighbor to the queue for next exploration
            }
        }
    }

    // if we explored everything and never found destination → no path ❌
    return false;
};


/*

\U0001f9e0 Idea (Intuition):

We’ll build an adjacency list from edges.

Then use BFS (or DFS) to explore all connected nodes from the source.

If we reach the destination, return true; otherwise false.

⚙️ Algorithm:

Create an adjacency list from edges.

Initialize a visited array to keep track of visited nodes.

Use BFS (queue) or DFS (stack/recursion) starting from source.

If during traversal we reach destination, return true.

If traversal ends and destination not found, return false.
 */