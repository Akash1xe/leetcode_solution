// Last updated: 12/23/2026, 10:42:53 PM
/**
 * @param {number[][]} grid
 * @return {number}
 */
var numEnclaves = function(grid) {
    let row = grid.length;
    let col = grid[0].length;
    let visited = new Set();

    function DFS(r,c){
        if(r<0 ||r===row||c<0||c===col ||grid[r][c]===0||visited.has(`${r},${c}`)){
            return 0;
        }

        visited.add(`${r},${c}`);
        let res =1;

        const directions = [[0, 1], [1, 0], [0, -1], [-1, 0]];
         for (const [dr, dc] of directions) {
                res += DFS(r + dr, c + dc);
            }

              return res;
    };
    let land= 0;
    let boarderLand = 0;

    for(let r=0;r<row;r++){
        for(let c =0; c<col;c++){
             land+=grid[r][c];
             if(grid[r][c]===1 && !visited.has(`${r},${c}`)&&(c===0||c===col-1||r===0||r===row-1)){

                boarderLand+= DFS(r,c);
             }
        }
    }


    
    return land-boarderLand;

    
};