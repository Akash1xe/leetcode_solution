// Last updated: 12/23/2026, 10:31:51 PM
class Solution {
public:
    int buyChoco(vector<int>& prices, int money) {

        int first_min = INT_MAX;   // Stores the smallest chocolate price found so far
        int second_min = INT_MAX;  // Stores the second smallest chocolate price

        // Traverse through all chocolate prices
        for(int i = 0; i < prices.size(); i++) {

            // If current price is smaller than first_min
            if(prices[i] < first_min) {

                second_min = first_min;  
                // Old smallest becomes second smallest

                first_min = prices[i];   
                // Update first_min to new smallest price
            }

            // If price is not smaller than first_min
            // but smaller than second_min
            else if(prices[i] < second_min) {

                second_min = prices[i];  
                // Update second smallest price
            }
        }

        // Check if we can afford the two cheapest chocolates
        if(first_min + second_min <= money) {

            return money - (first_min + second_min);  
            // Return remaining money after buying them
        }

        // If we cannot afford two chocolates
        return money;  
        // Return original money
    }
};
