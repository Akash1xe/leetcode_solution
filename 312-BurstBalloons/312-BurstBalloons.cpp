// Last updated: 12/23/2026, 10:54:42 PM
class Solution {
public:
    int maxCoins(vector<int>& nums) {

        int n = nums.size(); // Store the original number of balloons

        nums.insert(nums.begin(),1); 
        // Insert 1 at the beginning of the array
        // This acts as a virtual balloon on the left boundary

        nums.push_back(1); 
        // Insert 1 at the end of the array
        // This acts as a virtual balloon on the right boundary

        vector<vector<int>> dp(n+2, vector<int>(n+2, 0));
        // Create a DP table of size (n+2) x (n+2)
        // dp[i][j] will store the maximum coins we can collect
        // by bursting balloons from index i to j

        for(int i = n; i >= 1; i--) {
        // Iterate the left boundary of the subarray
        // Start from n and move backward so smaller subproblems
        // are solved before larger ones

            for(int j = i; j <= n; j++) {
            // Iterate the right boundary of the subarray
            // j starts from i to ensure the interval [i, j] is valid

                int maxi = INT_MIN;
                // Variable to store the maximum coins possible
                // for the current interval [i, j]

                // Try each balloon in the range [i, j]
                // as the LAST balloon to burst
                for(int ind = i; ind <= j; ind++) {

                    int coins = nums[i-1] * nums[ind] * nums[j+1];
                    // If balloon "ind" bursts last in interval [i, j]
                    // then its neighbors will be nums[i-1] and nums[j+1]
                    // coins gained = left neighbor * current * right neighbor

                    int remainingCoins = dp[i][ind-1] + dp[ind+1][j];
                    // Coins obtained from bursting balloons
                    // on the left side of "ind" -> dp[i][ind-1]
                    // on the right side of "ind" -> dp[ind+1][j]

                    maxi = max(maxi, coins + remainingCoins);
                    // Update maximum coins by considering
                    // this choice of last balloon
                }

                dp[i][j] = maxi;
                // Store the best possible answer for interval [i, j]
            }
        }

        return dp[1][n];
        // Final answer: maximum coins obtained
        // by bursting all balloons from index 1 to n
    }
};