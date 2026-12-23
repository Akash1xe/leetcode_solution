// Last updated: 12/23/2026, 11:07:42 PM
class Solution {
public:
    int reverse(int x) {   // Function that takes an integer x and returns its reversed value
        
        int rev = 0;       // Variable to store the reversed number, initially 0
        
        while(x != 0){     // Loop runs until all digits of x are processed
            
            int digit = x % 10;  
            // Extract the last digit of x
            // Example: if x = 123 → digit = 3
            
            x = x / 10;    
            // Remove the last digit from x
            // Example: 123 / 10 = 12
            
            // Overflow check before updating rev
            if(rev > INT_MAX/10 || rev < INT_MIN/10){
                // If rev*10 would exceed the integer limit
                // Example: rev = 214748364 → rev*10 will overflow
                return 0;  // Return 0 if reversing causes overflow
            }
            
            rev = rev * 10 + digit;  
            // Step 1: rev * 10 shifts existing digits to the left
            // Step 2: add the extracted digit at the end
            // Example:
            // rev = 12 , digit = 3
            // rev = 12*10 + 3 = 123
        }
        
        return rev;  // Return the final reversed number
    }
};