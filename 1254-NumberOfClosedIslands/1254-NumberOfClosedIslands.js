// Last updated: 12/23/2026, 10:40:14 PM
/**
 * @param {number[][]} grid
 * @return {number}
 */
var closedIsland = function(grid) {
    let row = grid.length;
    let col = grid[0].length;
    let vis = new Set();
    
    function dfs(r,c){
        if(r<0||c<0 ||r>=row||c>=col){
            return false;
        }
        if(grid[r][c]===1 || vis.has(`${r},${c}`) ){

            return true;
        }
         vis.add(`${r},${c}`);
        let result = true;
        result &= dfs(r + 1, c);
        result &= dfs(r - 1, c);
        result &= dfs(r, c + 1);
        result &= dfs(r, c - 1);
        return result;
    

    }



let res = 0;

    for(let r = 0;r<row;r++){
        for(let c= 0;c<col;c++){
            if(grid[r][c]===0 && !vis.has(`${r},${c}`)){
                if(dfs(r,c)){
                    res +=1 ;
                }
               
            }

        }
    }
    return res;

};