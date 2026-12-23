// Last updated: 12/23/2026, 11:02:08 PM
var zigzagLevelOrder = function(root) {
    if (!root) return [];

    let result = [];
    let queue = [root];
    let leftToRight = true;

    while (queue.length > 0) {
        let levelSize = queue.length;
        let level = [];

        for (let i = 0; i < levelSize; i++) {
            let node = queue.shift();

            // collect values
            level.push(node.val);

            // add children to queue
            if (node.left) queue.push(node.left);
            if (node.right) queue.push(node.right);
        }

        // reverse if needed
        if (!leftToRight) {
            level.reverse();
        }

        result.push(level);

        // flip direction
        leftToRight = !leftToRight;
    }

    return result;
};



//DRY RUN IN THE NOTE

//ALGO

/*

\U0001f539 Algorithm of zigzagLevelOrder

Handle empty tree

If root is null, return an empty array.

Initialize data structures

result → will store final zigzag levels.

queue → a normal queue (array used with shift()/push()) starting with [root].

leftToRight → true initially (first level left→right).

Process levels one by one (BFS)

While queue not empty:

levelSize = queue.length (number of nodes at this level).

Create level = [] for values at this level.

Loop i = 0 to levelSize-1:

Take first node from queue (node = queue.shift()).

Push its value into level.

Push its left child (if any) into queue.

Push its right child (if any) into queue.

After loop, if leftToRight is false, reverse the level array.

Push level into result.

Flip leftToRight for next iteration.

Return result after the loop ends.

This is a classic BFS level order traversal with an extra flag to reverse levels alternately.

 */