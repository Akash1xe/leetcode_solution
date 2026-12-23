// Last updated: 12/23/2026, 10:54:33 PM


class Solution {
private:
    int m, n;
    // Direction vectors for moving: Up, Down, Left, Right
    const int dx[4] = {-1, 1, 0, 0};
    const int dy[4] = {0, 0, -1, 1};

    int dfs(int r, int c, vector<vector<int>>& matrix, vector<vector<int>>& memo) {
        // If already calculated, return the cached result
        if (memo[r][c] != 0) {
            return memo[r][c];
        }

        int maxLength = 1; // Every individual cell has a starting path length of 1

        // Explore all 4 neighbors
        for (int i = 0; i < 4; ++i) {
            int nr = r + dx[i];
            int nc = c + dy[i];

            // Check boundaries and make sure the neighbor's value is strictly GREATER
            if (nr >= 0 && nr < m && nc >= 0 && nc < n && matrix[nr][nc] > matrix[r][c]) {
                int len = 1 + dfs(nr, nc, matrix, memo);
                maxLength = max(maxLength, len);
            }
        }

        // Cache the result in memo table before returning
        return memo[r][c] = maxLength;
    }

public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        if (matrix.empty() || matrix[0].empty()) return 0;

        m = matrix.size();
        n = matrix[0].size();
        
        // Step 1: Create a memo matrix initialized to 0
        vector<vector<int>> memo(m, vector<int>(n, 0));
        int maxPath = 0;

        // Step 2 & 3: Traverse through every cell in the matrix
        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                maxPath = max(maxPath, dfs(i, j, matrix, memo));
            }
        }

        return maxPath;
    }
};