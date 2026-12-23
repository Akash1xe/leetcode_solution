// Last updated: 12/23/2026, 10:38:15 PM
class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {

        int n = cardPoints.size();
        // Stores the total number of cards in the array

        int left_sum = 0;
        // This variable will store the sum of cards taken from the left side

        int right_sum = 0;
        // This variable will store the sum of cards taken from the right side

        // Take first k cards from the left
        for (int i = 0; i < k; i++) {
            left_sum += cardPoints[i];
            // Add the value of the i-th card from the left into left_sum
        }

        int maxSum = left_sum;
        // Initially, the maximum score is the sum of first k cards from the left

        int rightIndex = n - 1;
        // Pointer pointing to the last index of the array (rightmost card)

        // Shift cards: remove from left and add from right
        for (int i = k; i > 0; i--) {

            left_sum -= cardPoints[i - 1];
            // Remove one card from the left side (last added left card)

            right_sum += cardPoints[rightIndex];
            // Add one card from the right side to right_sum

            rightIndex--;
            // Move the right pointer one step left

            maxSum = max(maxSum, left_sum + right_sum);
            // Update maxSum if current left + right sum is greater
        }

        return maxSum;
        // Return the maximum score obtained
    }
};
