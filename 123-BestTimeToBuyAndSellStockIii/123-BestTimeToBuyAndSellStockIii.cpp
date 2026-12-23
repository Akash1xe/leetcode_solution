// Last updated: 12/23/2026, 11:00:47 PM
class Solution {
public:
    int maxProfit(vector<int>& prices) {

        // curr[buy][cap] -> stores the current day's DP values
        // buy can be 0 or 1 (0 = we must sell, 1 = we can buy)
        // cap is remaining transactions (0,1,2)
        vector<vector<int>> curr(2, vector<int>(3,0));

        // prev[buy][cap] -> stores the next day's DP values
        // since we are filling DP from back to front
        vector<vector<int>> prev(2, vector<int>(3,0));

        // n = total number of days
        int n = prices.size();

        // iterate from the last day to the first day
        // because dp[ind] depends on dp[ind+1]
        for(int ind = n-1; ind >= 0; ind--){

            // buy = 1 -> we are allowed to buy stock
            // buy = 0 -> we currently hold stock and must sell or skip
            for(int buy = 0; buy <= 1; buy++){

                // cap = number of transactions remaining
                // we can perform at most 2 transactions
                for(int cap = 1; cap <= 2; cap++){

                    // if we are allowed to buy
                    if(buy == 1){

                        // option 1: buy the stock today
                        // profit becomes negative because we spend money
                        // next state -> we must sell (buy becomes 0)
                        int buyStock = -prices[ind] + prev[0][cap];

                        // option 2: skip buying today
                        // stay in buy state and move to next day
                        int skip = 0 + prev[1][cap];

                        // choose the option giving maximum profit
                        curr[buy][cap] = max(buyStock, skip);
                    }

                    // if we currently have stock and can sell
                    else{

                        // option 1: sell the stock today
                        // profit increases by prices[ind]
                        // transaction count decreases by 1
                        int sellStock = prices[ind] + prev[1][cap-1];

                        // option 2: skip selling today
                        // remain in sell state and move to next day
                        int skip = 0 + prev[0][cap];

                        // choose the maximum profit option
                        curr[buy][cap] = max(sellStock, skip);
                    }

                }
            }

            // move current results to prev for the next iteration
            // because the next iteration represents the previous day
            prev = curr;
        }

        // start from day 0 with ability to buy and 2 transactions allowed
        return prev[1][2];
    }
};