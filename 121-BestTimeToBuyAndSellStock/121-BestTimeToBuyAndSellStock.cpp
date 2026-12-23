// Last updated: 12/23/2026, 11:00:58 PM
class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int mini = prices[0]; 
        // Store the minimum price seen so far.
        // Initially assume the first day's price is the minimum (best day to buy).

        int maxProfit = 0; 
        // Variable to store the maximum profit found so far.
        // Initially 0 because if prices always decrease, profit will remain 0.

        int n = prices.size(); 
        // Get the total number of days (size of the price array).

        for(int i = 1; i < n; i++){ 
            // Loop through the price array starting from day 1
            // because day 0 is already used to initialize the minimum price.

            int cost = prices[i] - mini; 
            // Calculate the profit if we sell today.
            // Profit = selling price today - minimum buying price seen so far.

            maxProfit = max(maxProfit, cost); 
            // Update the maximum profit if the current profit (cost)
            // is greater than the previous maximum profit.

            mini = min(mini, prices[i]); 
            // Update the minimum price seen so far.
            // This represents the best day to buy stock up to this point.
        }

        return maxProfit; 
        // Return the maximum profit that can be achieved.
    }
};