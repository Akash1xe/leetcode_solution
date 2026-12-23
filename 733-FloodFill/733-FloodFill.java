// Last updated: 12/23/2026, 10:48:11 PM
class Solution {
    public int[][] floodFill(int[][] image, int sr, int sc, int newColor) {
        int originalColor = image[sr][sc];
        if (originalColor != newColor) {  // avoid infinite loop
            dfs(image, sr, sc, originalColor, newColor);
        }
        return image;
    }

    private void dfs(int[][] image, int row, int col, int originalColor, int newColor) {
        // Check boundaries
        if (row < 0 || row >= image.length || col < 0 || col >= image[0].length) return;
        // Check if this pixel is not of the original color
        if (image[row][col] != originalColor) return;

        // Change color
        image[row][col] = newColor;

        // Move in 4 directions: up, down, left, right
        dfs(image, row - 1, col, originalColor, newColor); // up
        dfs(image, row + 1, col, originalColor, newColor); // down
        dfs(image, row, col - 1, originalColor, newColor); // left
        dfs(image, row, col + 1, originalColor, newColor); // right
    }
}
