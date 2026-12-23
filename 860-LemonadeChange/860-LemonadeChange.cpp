// Last updated: 12/23/2026, 10:45:55 PM
class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        
        int fives = 0;   // stores how many $5 bills we currently have
        int tens = 0;    // stores how many $10 bills we currently have

        // Loop through each customer's bill
        for (int bill : bills) {

            if (bill == 5) {     
                // Customer paid $5 → no change needed
                fives++;         // Increase count of $5 bills
            } 
            
            else if (bill == 10) {
                // Customer paid $10 → we must give $5 change

                if (fives > 0) {  // Check if we have at least one $5
                    fives--;      // Give one $5 as change
                    tens++;       // Take the $10 bill
                } 
                else {
                    return false; // Cannot give change → return false
                }
            } 
            
            else {  // bill == 20
                // Customer paid $20 → we must give $15 change

                // First try to give 1 ten + 1 five (best greedy choice)
                if (tens > 0 && fives > 0) {
                    tens--;       // Give one $10
                    fives--;      // Give one $5
                } 
                
                // If not possible, try to give three $5 bills
                else if (fives >= 3) {
                    fives -= 3;   // Give three $5 bills
                } 
                
                else {
                    return false; // Not enough change → return false
                }
            }
        }

        return true;  // If we never failed, change was given successfully
    }
};
