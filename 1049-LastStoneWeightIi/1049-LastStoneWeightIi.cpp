// Last updated: 12/23/2026, 10:42:09 PM
class Solution {
public:

    int solve(int picked, int ind, int totalSum,
              vector<int>& stones,
              vector<vector<int>>& dp) {

        // All stones have been considered
        if (ind < 0) {

            int notPicked = totalSum - picked;

            return abs(picked - notPicked);
        }

        // Already calculated this state
        if (dp[ind][picked] != -1) {
            return dp[ind][picked];
        }

        // Pick current stone
        int pick = solve(
            picked + stones[ind],
            ind - 1,
            totalSum,
            stones,
            dp
        );

        // Don't pick current stone
        int notPick = solve(
            picked,
            ind - 1,
            totalSum,
            stones,
            dp
        );

        return dp[ind][picked] = min(pick, notPick);
    }

    int lastStoneWeightII(vector<int>& stones) {

        int n = stones.size();

        int total_sum = 0;

        for (int i = 0; i < n; i++) {
            total_sum += stones[i];
        }

        vector<vector<int>> dp(
            n,
            vector<int>(total_sum + 1, -1)
        );

        return solve(0, n - 1, total_sum, stones, dp);
    }
};