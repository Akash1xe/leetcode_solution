// Last updated: 12/23/2026, 10:46:43 PM
/**
 * @param {number[][]} graph
 * @return {number[]}
 */
var eventualSafeNodes = function(graph) {
    
    // 'v' stores total number of vertices (nodes) in the graph
    let v = graph.length;

    // Create a reverse adjacency list for the graph
    // adjRev[i] will contain all nodes that have an edge pointing TO i
    let adjRev = Array.from({length: v}, () => []);

    // Initialize indegree array — indegree[i] means how many edges are coming into node i
    let inDegree = new Array(v).fill(0);

    // Build the reverse graph and calculate indegree of each node
    for (let i = 0; i < v; i++) {
        // For each neighbor 'it' of node i in the original graph
        for (let it of graph[i]) {
            // Reverse the edge: if i → it in the original graph,
            // then it → i in the reversed graph
            adjRev[it].push(i);

            // Increase indegree of node 'i' (since one more edge comes into it)
            inDegree[i]++;
        }
    }

    // Initialize a queue to perform BFS (Kahn’s Algorithm)
    let queue = [];

    // Step 1: Push all nodes having indegree 0 into queue
    // (These nodes don’t depend on any other node)
    for (let i = 0; i < v; i++) {
        if (inDegree[i] == 0) {
            queue.push(i);
        }
    }

    // Array to store the safe nodes (those that eventually reach terminal nodes)
    let safeNode = [];

    // Step 2: Process the queue until empty
    while (queue.length > 0) {
        // Remove one node from the front of the queue
        let node = queue.shift();

        // This node is safe — add to safeNode list
        safeNode.push(node);

        // For all nodes that point to this current node in reversed graph
        for (let it of adjRev[node]) {
            // Reduce their indegree (we are "removing" this edge)
            inDegree[it]--;

            // If any node’s indegree becomes 0, push it into the queue
            if (inDegree[it] === 0) {
                queue.push(it);
            }
        }
    }
     
    // Step 3: Sort the result in ascending order (as required by LeetCode)
    safeNode.sort((a, b) => a - b);

    // Step 4: Return all safe nodes
    return safeNode;
};

//dry run in the note
//ALGO OF THIS CODE 

/*

\U0001f9e9 Algorithm for “Eventual Safe States” (using Reverse Graph + Kahn’s Algorithm)
Input:

A directed graph represented as an adjacency list graph (array of arrays).

Output:

An array containing all eventual safe nodes in ascending order.

Algorithm Steps:

Initialize variables

Let v = graph.length (number of vertices).

Create an empty reversed adjacency list adjRev of size v.

Create an array inDegree of size v, initialized with 0.

Build the reversed graph

For each node i in the range 0 to v - 1:

For every neighbor it in graph[i]:

Add an edge from it → i in adjRev.

Increment inDegree[i] by 1 (since there’s one more incoming edge to i).

Find initial safe (terminal) nodes

Initialize an empty queue queue.

For each node i:

If inDegree[i] == 0, push i into the queue.
(These are terminal nodes in the original graph.)

Perform BFS (Kahn’s algorithm)

Initialize an empty list safeNode to store safe nodes.

While the queue is not empty:

Remove the front node from the queue (say node).

Add node to safeNode.

For each neighbor it in adjRev[node]:

Decrease inDegree[it] by 1.

If inDegree[it] becomes 0, push it into the queue.

Sort and return the result

Sort the list safeNode in ascending order.

Return safeNode.

Time Complexity:

Building reverse graph → O(V + E)

BFS traversal → O(V + E)

Sorting safe nodes → O(V log V)
✅ Total: O(V + E + V log V)

Space Complexity:

Reversed graph + indegree array + queue → O(V + E)
 */
