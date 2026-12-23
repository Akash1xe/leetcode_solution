// Last updated: 12/23/2026, 10:29:39 PM
class Solution {                     // Define a class named Solution
public:                              // Public access specifier

    vector<int> findDegrees(vector<vector<int>>& matrix) {
        // Function that takes a 2D matrix as input
        // and returns a vector containing degrees of each node

        int n = matrix.size();
        // Get the number of rows in the matrix (number of nodes)

        int m = matrix[0].size();
        // Get the number of columns in the matrix

        vector<int> degree(n);
        // Create a vector 'degree' of size n
        // All elements are initialized to 0 by default

        for (int i = 0; i < n; i++) {
            // Loop through each row of the matrix

            for (int j = 0; j < m; j++) {
                // Loop through each column of the current row

                if (matrix[i][j] == 1) {
                    // Check if there is a connection/edge
                    // between node i and node j

                    degree[i] += 1;
                    // Increase the degree count of node i
                    // because we found one connected edge
                }
            }
        }

        return degree;
        // Return the vector containing degrees of all nodes
    }
};