// Last updated: 12/23/2026, 11:03:52 PM
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {

        // Number of rows in the matrix
        int n = matrix.size();

        // Number of columns in the matrix
        int m = matrix[0].size();

        // Binary search boundaries on the "virtual" 1D array
        // low = first index, high = last index
        int low = 0, high = n * m - 1;

        // Perform binary search
        while (low <= high) {

            // Middle index of the virtual 1D array
            int mid = (low + high) / 2;

            // Convert 1D mid index → 2D matrix index
            // row = mid divided by number of columns
            int row = mid / m;

            // col = mid modulo number of columns
            int col = mid % m;

            // If the element matches target → found
            if (matrix[row][col] == target)
                return true;

            // If the element is smaller than target,
            // move right → discard left half
            else if (matrix[row][col] < target)
                low = mid + 1;

            // If the element is larger, move left → discard right half
            else
                high = mid - 1;
        }

        // Target not found
        return false;
    }
};
