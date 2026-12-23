// Last updated: 12/23/2026, 10:40:28 PM
class Solution {
public:

    // DFS returns the maximum gold we can collect
    // starting from cell (r, c)
    int dfs(int r, int c, vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        // Store the gold of current cell
        int gold = grid[r][c];

        // Mark current cell as visited
        // We cannot visit the same cell twice in one path
        grid[r][c] = 0;

        int best = 0;

        // Four possible directions:
        // up, right, down, left
        int dr[] = {-1, 0, 1, 0};
        int dc[] = {0, 1, 0, -1};

        // Try moving in all 4 directions
        for (int k = 0; k < 4; k++) {

            int nr = r + dr[k];
            int nc = c + dc[k];

            // Check:
            // 1. New cell is inside the grid
            // 2. New cell contains gold
            if (nr >= 0 && nr < n &&
                nc >= 0 && nc < m &&
                grid[nr][nc] != 0) {

                // Explore the next cell
                best = max(best, dfs(nr, nc, grid));
            }
        }

        // BACKTRACKING:
        // Restore the original gold so this cell
        // can be used in another possible path
        grid[r][c] = gold;

        // Current gold + maximum gold from next cell
        return gold + best;
    }


    int getMaximumGold(vector<vector<int>>& grid) {

        int n = grid.size();
        int m = grid[0].size();

        int ans = 0;

        // We can start from ANY cell containing gold
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                if (grid[i][j] != 0) {

                    // Start a DFS from this cell
                    ans = max(ans, dfs(i, j, grid));
                }
            }
        }

        return ans;
    }
};


/*
INTUITION:

This is a DFS + BACKTRACKING problem.

We can start from any cell containing gold.

From each cell:
    1. Collect its gold.
    2. Mark the cell as visited by making it 0.
    3. Try all 4 possible directions.
    4. Take the maximum gold obtainable from those directions.
    5. Restore the cell using BACKTRACKING.

Why do we restore the cell?

Because the same cell can be part of another
different path.

Example:

    1  2
    3  4

If we start from 1 and visit 2,
then 2 is temporarily marked as visited.

After that path finishes, we restore 2
so that another starting path can use it.

Therefore:

    grid[r][c] = 0;
        ↓
    Explore
        ↓
    grid[r][c] = gold;

This is the main DFS + Backtracking pattern.

We do not need a separate visited array because
we temporarily modify the grid itself.

--------------------------------------------------

TIME COMPLEXITY:

O(R * C * 4^K)

K = maximum number of gold cells that can
    be visited in one path.

--------------------------------------------------

SPACE COMPLEXITY:

O(K)

Because of the recursive DFS call stack.
*/