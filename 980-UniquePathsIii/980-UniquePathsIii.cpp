// Last updated: 12/23/2026, 10:43:35 PM
class Solution {
public:
    int m, n;
    int emptyCells;
    int result = 0;
    // Standard directions for 4-directional movement
    vector<vector<int>> directions{{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
    
    void dfs(vector<vector<int>>& grid, int curr_count, int i, int j) {
        // 1. Base Case: Out of bounds or hit an obstacle/already visited cell
        if(i < 0 || i >= m || j < 0 || j >= n || grid[i][j] == -1) {
            return;
        }
        
        // 2. Base Case: Reached the target (2)
        if(grid[i][j] == 2) {
            // Check if we walked over every non-obstacle square exactly once
            if(curr_count == emptyCells) {
                result++;
            }
            return;
        }
        
        // 3. Backtracking: Mark current cell as visited (-1)
        int originalValue = grid[i][j];
        grid[i][j] = -1;
        
        // Explore all 4 directions
        for(auto& dir : directions) {
            int i_ = i + dir[0];
            int j_ = j + dir[1];
            dfs(grid, curr_count + 1, i_, j_);
        }
        
        // 4. Backtracking: Reset current cell to its original state (0)
        grid[i][j] = originalValue;
    }
    
    int uniquePathsIII(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();
        emptyCells = 0;
        result = 0;
        
        int start_x = 0;
        int start_y = 0;
        
        // Find starting position and count total walkable squares (0s)
        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                if(grid[i][j] == 0) {
                    emptyCells++;
                } else if(grid[i][j] == 1) {
                    start_x = i;
                    start_y = j;
                }
            }
        }
        
        // The path must include the starting square, so add 1 to emptyCells
        emptyCells += 1; 
        
        // Start DFS from the starting square (grid[i][j] == 1)
        dfs(grid, 0, start_x, start_y);
        
        return result;
    }
};