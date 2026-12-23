// Last updated: 12/23/2026, 10:50:39 PM
/**
 * @param {number[][]} isConnected
 * @return {number}
 */
var findCircleNum = function(isConnected) {

    const n = isConnected.length;          // total number of cities
    const visited = new Array(n).fill(false); // track which cities are already visited
    let count = 0;                         // number of provinces

    // Helper DFS function
    function dfs(city) {
        visited[city] = true;              // mark current city as visited

        // explore all other cities connected to current city
        for (let j = 0; j < n; j++) {
            if (isConnected[city][j] === 1 && !visited[j]) {
                dfs(j);                    // recursively visit the connected city
            }
        }
    }

    // Go through all cities
    for (let i = 0; i < n; i++) {
        if (!visited[i]) {                 // if this city hasn’t been visited
            count++;                       // new province found
            dfs(i);                        // visit all cities in this province
        }
    }

    return count;                          // return total number of provinces
};

//DRY RUN IN THE NOTE