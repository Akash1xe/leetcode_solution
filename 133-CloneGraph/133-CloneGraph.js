// Last updated: 12/23/2026, 11:00:17 PM
/**
 * // Definition for a _Node.
 * function _Node(val, neighbors) {
 *    this.val = val === undefined ? 0 : val;
 *    this.neighbors = neighbors === undefined ? [] : neighbors;
 * };
 */

/**
 * @param {_Node} node
 * @return {_Node}
 */
var cloneGraph = function(node) {

    if(!node) return null ; // if there is no node of the graph return the null

    const map = new Map(); // MAP store the node of the Graph 
    

    function DFS(current){  // Traverse the Graph And store into Map  
        if(map.has(current)){  // if already cloned then ddont push it jsut return it 
            return map.get(current) ;
        }

        const Clone = new _Node(current.val); // this is starting cloned node and we keep traverse
        map.set(current , Clone);  //  // this is used to keep the referense that if there is a node that cloned so we marked in the map

        for(let neighbor of current.neighbors){  // this is traversing to the Current neighbour and push it into the clone neighbour and apply dfs to the clone neighbour so that we traverse the all
            Clone.neighbors.push(DFS(neighbor));
        }

        return Clone;
        
    }

    return DFS(node);
    
};
