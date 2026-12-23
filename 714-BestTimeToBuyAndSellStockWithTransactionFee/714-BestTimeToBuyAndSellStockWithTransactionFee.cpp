// Last updated: 12/23/2026, 10:48:09 PM
class Solution {
public:
    int maxProfit(vector<int>& prices, int fee) {

        int n = prices.size();
        if (n == 0)
            return 0;

        // ahead[0] = next day profit when we have stock (buy = 0)
        // ahead[1] = next day profit when we can buy (buy = 1)
        vector<int> ahead(2, 0);
        vector<int> curr(2, 0);

        for (int ind = n - 1; ind >= 0; ind--) {

            // If we can buy
            curr[1] = max(-prices[ind] + ahead[0],   // buy
                          ahead[1]);                // skip

            // If we have stock (must sell)
            curr[0] = max(prices[ind] - fee + ahead[1],  // sell
                          ahead[0]);                     // skip

            ahead = curr;  // move to next iteration
        }

        return ahead[1];  // start from day 0 with buy allowed
    }
};