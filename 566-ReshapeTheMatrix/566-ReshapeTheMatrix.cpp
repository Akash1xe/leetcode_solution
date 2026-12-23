// Last updated: 12/23/2026, 10:50:16 PM
class Solution {
public:
    vector<vector<int>> matrixReshape(vector<vector<int>>& mat, int r, int c) {
        int m = mat.size();
        int n = mat[0].size();

        if (m * n != r * c) {
            return mat;
        }

        vector<vector<int>> ans(r, vector<int>(c));

        for (int k = 0; k < m * n; k++) {
            int oldRow = k / n;
            int oldCol = k % n;

            int newRow = k / c;
            int newCol = k % c;

            ans[newRow][newCol] = mat[oldRow][oldCol];
        }

        return ans;
    }
};