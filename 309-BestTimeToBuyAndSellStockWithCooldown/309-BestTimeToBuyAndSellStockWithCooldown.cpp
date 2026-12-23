// Last updated: 12/23/2026, 10:54:49 PM
class Solution {
public:

    int maxProfit(vector<int>& prices) {

        int n = prices.size();  
        // Total number of days

        // front1 represents dp[ind + 1]
        // Meaning: profit of next day
        vector<int> front1(2, 0);

        // front2 represents dp[ind + 2]
        // Meaning: profit of day after next (needed for cooldown)
        vector<int> front2(2, 0);

        // curr represents dp[ind]
        // Meaning: profit of current day we are calculating
        vector<int> curr(2, 0);

        // We move backwards because
        // dp[ind] depends on dp[ind+1] and dp[ind+2]
        for (int ind = n - 1; ind >= 0; ind--) {

            // ==========================================
            // STATE 1 → We are allowed to BUY (buy = 1)
            // ==========================================
            // We have 2 choices:
            //
            // 1) Buy today:
            //    Profit = -price[ind]  (we spend money)
            //    Next state = SELL state of next day → front1[0]
            //
            // 2) Skip buying:
            //    Stay in BUY state
            //    Move to next day → front1[1]

            curr[1] = max(
                -prices[ind] + front1[0],  // Buy today
                front1[1]                  // Skip buying
            );


            // ==========================================
            // STATE 2 → We are holding stock (buy = 0)
            // ==========================================
            // We have 2 choices:
            //
            // 1) Sell today:
            //    Profit = +price[ind] (we gain money)
            //
            //    IMPORTANT → Cooldown rule:
            //    After selling on day ind:
            //       ind     → Sell
            //       ind+1   → Cooldown (cannot buy)
            //       ind+2   → Can buy again
            //
            //    So next state = BUY state of day ind+2
            //    That is front2[1]
            //
            // 2) Skip selling:
            //    Stay in HOLD state
            //    Move to next day → front1[0]

            curr[0] = max(
                prices[ind] + front2[1],  // Sell today (apply cooldown)
                front1[0]                 // Skip selling
            );


            // ==========================================
            // Now shift window forward
            // ==========================================
            //
            // Before shifting:
            //   front1 = dp[ind+1]
            //   front2 = dp[ind+2]
            //
            // After computing curr = dp[ind],
            // we move everything one step backward:
            //
            //   New front2 should become old front1
            //   New front1 should become curr

            front2 = front1;  // dp[ind+2] becomes old dp[ind+1]
            front1 = curr;    // dp[ind+1] becomes current dp[ind]
        }

        // At day 0, we are allowed to BUY
        // So answer is BUY state at day 0
        return front1[1];
    }
};