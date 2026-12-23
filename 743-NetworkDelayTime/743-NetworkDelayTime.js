// Last updated: 12/23/2026, 10:47:39 PM
var networkDelayTime = function(times, n, k) {

    // -----------------------------
    // 1) BUILD ADJACENCY LIST
    // -----------------------------

    // Create an adjacency list with (n+1) empty arrays because nodes are 1-indexed
    const adj = Array.from({ length: n + 1 }, () => []);

    // Fill adjacency list: times = [u, v, w]
    // meaning signal goes from u -> v taking w time
    for (let [u, v, w] of times) {
        adj[u].push([v, w]);   // add edge (v, w) to node u
    }


    // -----------------------------
    // 2) INITIALIZE DISTANCE ARRAY
    // -----------------------------

    // dist[i] = shortest distance from source k to node i
    const dist = Array(n + 1).fill(Infinity);  // initially, all distances = ∞
    dist[k] = 0;  // distance to source node k is always 0


    // -----------------------------
    // 3) PRIORITY QUEUE USING ARRAY
    // -----------------------------

    const pq = [];           // pq = priority queue that stores [distance, node]
    pq.push([0, k]);         // start with source node k having distance 0


    // -----------------------------
    // 4) DIJKSTRA'S ALGORITHM LOOP
    // -----------------------------

    while (pq.length > 0) {             // run while PQ is not empty

        // Sort PQ so smallest distance element comes first
        pq.sort((a, b) => a[0] - b[0]);

        // Remove the element with smallest distance
        const [dis, node] = pq.shift();

        // Loop through all neighboring nodes of current node
        for (let [adjNode, weight] of adj[node]) {

            // If we find a shorter path to adjNode, update it
            if (dis + weight < dist[adjNode]) {

                // Update distance to this neighbor
                dist[adjNode] = dis + weight;

                // Push updated distance into priority queue
                pq.push([dist[adjNode], adjNode]);
            }
        }
    }


    // -----------------------------
    // 5) CALCULATE FINAL ANSWER
    // -----------------------------

    // Maximum shortest distance is the total signal delay
    let ans = Math.max(...dist.slice(1));  // ignore index 0 since nodes are 1-indexed

    // If any distance is still infinity, some node is unreachable → return -1
    return ans === Infinity ? -1 : ans;
};
