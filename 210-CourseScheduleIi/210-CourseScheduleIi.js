// Last updated: 12/23/2026, 10:57:24 PM
/**
 * @param {number} numCourses
 * @param {number[][]} prerequisites
 * @return {number[]}
 */
var findOrder = function(numCourses, prerequisites) {
    
    // Step 1: Create adjacency list to represent course dependencies
    let adjList = Array.from({ length: numCourses }, () => []);
    
    // Step 2: Array to track number of prerequisites (in-degree) for each course
    let inDegree = new Array(numCourses).fill(0);

    // Step 3: Build the graph
    for (let [a, b] of prerequisites) {
        adjList[b].push(a);  // To take 'a', must complete 'b' first → edge b → a
        inDegree[a]++;       // 'a' has one more prerequisite
    }

    // Step 4: Initialize queue with all courses having 0 prerequisites
    let queue = [];
    for (let i = 0; i < numCourses; i++) {
        if (inDegree[i] === 0) {
            queue.push(i);
        }
    }

    // Step 5: Perform BFS (Kahn’s algorithm)
    let order = []; // Stores the final valid order of courses

    while (queue.length > 0) { // ✅ FIXED condition
        let node = queue.shift();  // Take one course from queue
        order.push(node);          // Add it to result

        // Reduce indegree for its neighbors (dependent courses)
        for (let neighbor of adjList[node]) {
            inDegree[neighbor]--;
            // If indegree becomes 0, it can now be taken
            if (inDegree[neighbor] === 0) {
                queue.push(neighbor);
            }
        }
    }

    // Step 6: If all courses are included, return the order, else return []
    return order.length === numCourses ? order : [];  // ✅ FIXED return
};


//DRY RUN IN THE NOTE 
//ALGO

/*
The algorithm steps are as follows:

First, we will form the adjacency list of the graph using the pairs. For example, for the pair {u, v} we will add node v as an adjacent node of u in the list.

Then, we will calculate the in-degree of each node and store it in the indegree array. We can iterate through the given adj list, and simply for every node u->v, we can increase the indegree of v by 1 in the indegree array.

Initially, there will be always at least a single node whose indegree is 0. So, we will push the node(s) with indegree 0 into the queue.

Then, we will pop a node from the queue including the node in our answer array, and for all its adjacent nodes, we will decrease the indegree of that node by one. For example, if node u that has been popped out from the queue has an edge towards node v(u->v), we will decrease indegree[v] by 1.

After that, if for any node the indegree becomes 0, we will push that node again into the queue.

We will repeat steps 3 and 4 until the queue is completely empty. Now, completing the BFS we will get the linear ordering of the nodes in the answer array.

For the first problem(Course Schedule): We will return the answer array if the length of the ordering equals the number of tasks. Otherwise, we will return an empty array.

For the Second problem(Prerequisite tasks): We will return true if the length of the ordering equals the number of tasks. otherwise, we will return false.

 */