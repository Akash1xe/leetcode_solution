// Last updated: 12/23/2026, 10:48:32 PM
/**
 * @param {number[][]} grid
 * @return {number}
 */
var maxAreaOfIsland = function(grid) {

    let m=grid.length;
    let n= grid[0].length;
    let maxArea=0

    const dfs=(i,j)=>{

        if(i>=m || j>=n || i<0 || j<0 || grid[i][j]===0) return 0 ;

        grid[i][j]=0; // amrk this as visited
         
         let area=1;

         area += dfs(i+1,j); //move i down
         area += dfs(i-1,j); //move i up
         area += dfs(i,j+1); // move j right
         area += dfs(i,j-1); // move j left

         return area;




    }

    for(let i=0;i<m;i++){
        for(let j=0;j<n;j++){
            if(grid[i][j]===1){
            let currentArea=dfs(i,j); // this area is coming from return dfs area
              maxArea= Math.max(maxArea,currentArea)


            }
        }
    }

    return maxArea ;
    
};

//also done dry run in the note book and note tab