// Last updated: 12/23/2026, 10:32:33 PM
/**
 * @param {number} n
 * @param {number[][]} roads
 * @return {number}
 */
var minScore = function(n, roads) {
    let Value = new Map();
    for(let [u,v,c] of roads){
        if(!Value.has(u)) Value.set(u,[])
        if(!Value.has(v)) Value.set(v,[])
        Value.get(u).push([v,c]);
        Value.get(v).push([u,c]);
    }

    let result = Infinity;
    let visited = new Array(n+1).fill(false);
    
    function dfs(u){

        visited[u]= true;
        for (let [v,c] of Value.get(u) || [] ){
            result = Math.min(result,c);
              if(!visited[v]){
            dfs(v);
        }
        
        }
    };
    dfs(1);
    return result;
    
};