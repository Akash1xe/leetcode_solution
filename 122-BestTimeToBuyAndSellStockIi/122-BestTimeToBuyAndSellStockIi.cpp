// Last updated: 12/23/2026, 11:00:53 PM
class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int n = prices.size();  
        // n = total number of days

        vector<int> ahead(2, 0);  
        // ahead[0] = max profit of next day when we are in SELL state
        // ahead[1] = max profit of next day when we are in BUY state
        // Initially 0 because after last day profit = 0

        vector<int> curr(2, 0);   
        // curr[0] = max profit of current day when in SELL state
        // curr[1] = max profit of current day when in BUY state

        // We move from last day to first day (Bottom-up DP)
        for(int ind = n-1; ind >= 0; ind--) {

            // buy = 1 means we are allowed to BUY
            // buy = 0 means we are allowed to SELL
            for(int buy = 0; buy <= 1; buy++) {

                if(buy == 1) {
                    // Option 1: Skip buying → stay in BUY state
                    // Profit = ahead[1]

                    // Option 2: Buy today
                    // Pay price → -prices[ind]
                    // After buying, we move to SELL state → ahead[0]

                    curr[buy] = max(0+ahead[1], -prices[ind] + ahead[0]);
                }
                else {
                    // Option 1: Skip selling → stay in SELL state
                    // Profit = ahead[0]

                    // Option 2: Sell today
                    // Gain price → +prices[ind]
                    // After selling, move to BUY state → ahead[1]

                    curr[buy] = max(0+ahead[0], prices[ind] + ahead[1]);
                }
            }

            // After computing current day's profit,
            // make it the next day's profit for previous iteration
            ahead = curr;
        }

        // We start at day 0 in BUY state
        return ahead[1];
    }
};

/*
==========================
DRY RUN (prices = [7,1,5,3,6,4])
==========================

Initial:
ahead = [0,0]
Indexing: [SELL, BUY]

--------------------------------
Day 5 (price = 4)

BUY:
max(ahead[1], -4 + ahead[0])
= max(0, -4 + 0)
= 0

SELL:
max(ahead[0], 4 + ahead[1])
= max(0, 4 + 0)
= 4

curr = [4,0]
ahead = [4,0]

--------------------------------
Day 4 (price = 6)

BUY:
max(0, -6 + 4)
= 0

SELL:
max(4, 6 + 0)
= 6

curr = [6,0]
ahead = [6,0]

--------------------------------
Day 3 (price = 3)

BUY:
max(0, -3 + 6)
= 3

SELL:
max(6, 3 + 0)
= 6

curr = [6,3]
ahead = [6,3]

--------------------------------
Day 2 (price = 5)

BUY:
max(3, -5 + 6)
= 3

SELL:
max(6, 5 + 3)
= 8

curr = [8,3]
ahead = [8,3]

--------------------------------
Day 1 (price = 1)

BUY:
max(3, -1 + 8)
= 7

SELL:
max(8, 1 + 3)
= 8

curr = [8,7]
ahead = [8,7]

--------------------------------
Day 0 (price = 7)

BUY:
max(7, -7 + 8)
= 7

SELL:
max(8, 7 + 7)
= 14

curr = [14,7]
ahead = [14,7]

--------------------------------

Final Answer:
return ahead[1] = 7

Transactions:
Buy at 1 → Sell at 5 = 4
Buy at 3 → Sell at 6 = 3

Total Profit = 7
*/