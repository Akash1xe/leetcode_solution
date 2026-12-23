// Last updated: 12/23/2026, 10:35:38 PM
class Solution {
public:
    // Function to rotate the matrix by 90 degrees clockwise
    void rotate(vector<vector<int>>& mat1) {
      
        int n = mat1.size(); // Get size of matrix (n x n)

        // Step 1: Transpose the matrix (swap rows with columns)
        for (int i = 0; i < n; i++) { // Loop through each row
            for (int j = i + 1; j < n; j++) { // Loop through upper triangle only
                swap(mat1[i][j], mat1[j][i]); // Swap element (i,j) with (j,i)
            }
        }

        // Step 2: Reverse each row to complete 90° rotation
        for (int i = 0 ;i < n; i++) { // Loop through each row
            reverse(mat1[i].begin(), mat1[i].end()); // Reverse current row
        }
    }

    // Function to check if matrix can match target by rotation
    bool findRotation(vector<vector<int>>& mat, vector<vector<int>>& target) {

        // Try all 4 possible rotations (0°, 90°, 180°, 270°)
        for (int i = 0; i < 4; i++) {

            // Check if current matrix matches target
            if (mat == target) {
                return true; // If match found, return true
            }

            rotate(mat); // Rotate matrix by 90° for next check
        }

        return false; // If no match after all rotations, return false
    }
};