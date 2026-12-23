// Last updated: 12/23/2026, 10:57:31 PM
/**
 * @param {number} numCourses
 * @param {number[][]} prerequisites
 * @return {boolean}
 */
var canFinish = function(numCourses, prerequisites) {
    // Step 1: Build adjacency list
    let adj = new Array(numCourses).fill(0).map(() => []);
    for (let [course, pre] of prerequisites) {
        adj[pre].push(course);  // pre → course
    }

    // Step 2: Compute indegree for each node
    let indegree = new Array(numCourses).fill(0);
    for (let [course, pre] of prerequisites) {
        indegree[course]++;
    }

    // Step 3: Initialize queue with all nodes having indegree = 0
    let queue = [];
    for (let i = 0; i < numCourses; i++) {
        if (indegree[i] === 0) queue.push(i);
    }

    // Step 4: Process nodes using BFS
    let count = 0;
    while (queue.length > 0) {
        let node = queue.shift();  // take one course
        count++;                   // course can be finished

        // Decrease indegree of its neighbors
        for (let neighbor of adj[node]) {
            indegree[neighbor]--;
            if (indegree[neighbor] === 0) {
                queue.push(neighbor);
            }
        }
    }

    // Step 5: If count == numCourses → all courses can be finished
    return count === numCourses;
};

//DRY RUN IN THE NOTE AND COPY

//ALGO 

/*
\U0001f9e0 Algorithm: Detect Cycle / Check if All Courses Can Be Finished (Kahn’s Algorithm)

Input:

numCourses: total number of courses (0 to numCourses - 1)

prerequisites: list of pairs [a, b] meaning b → a (b must be taken before a)

Output:

true → if it’s possible to finish all courses (no cycle)

false → if there’s a cycle

\U0001f539 Algorithm Steps

Initialize adjacency list

Create a list adj of size numCourses.

For each pair [a, b] in prerequisites,
add a to the adjacency list of b → adj[b].push(a).
(This represents a directed edge b → a.)

Calculate indegree of each node

Create an array indegree of size numCourses, initialized to 0.

For each pair [a, b] in prerequisites, increment indegree[a]++.
(Because course a has one more prerequisite.)

Add all nodes with indegree 0 to the queue

Initialize an empty queue queue = [].

Loop through all nodes (0 to numCourses - 1):

If indegree[i] == 0, push it into the queue.
(These are courses that have no prerequisites and can be taken immediately.)

Process the queue using BFS

Initialize count = 0.

While the queue is not empty:

Remove the first element node from the queue.

Increment count (this means we can take this course).

For every neighbor (dependent course) of node:

Reduce indegree[neighbor] by 1.

If indegree[neighbor] becomes 0 → push it into the queue.

Final Check

If count == numCourses, return true.
(All courses can be finished — no cycle.)

Else, return false.
(Some courses are stuck — cycle exists.)

 */
