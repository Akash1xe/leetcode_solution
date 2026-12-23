// Last updated: 12/23/2026, 10:53:58 PM
class Solution {
public:
    int getSum(int a, int b) {

        // Continue the process as long as there is a carry to be added
        while(b != 0) {
            
            // XOR acts as addition without carry (e.g., 1^1 = 0, 1^0 = 1)
            int sum = a ^ b;
            
            // AND finds common set bits; left shift by 1 moves them to the next position (the carry)
            int carry = (a & b) << 1;

            // Update 'a' to be the partial sum (without carries)
            a = sum;
            
            // Update 'b' to be the carry, which will be added in the next iteration
            b = carry;
        }

        // When b becomes 0, 'a' contains the final result
        return a;
        
    }
};

/*
DRY RUN: getSum(2, 3)
-------------------------------------------------------
Initial State: a = 2 (10₂), b = 3 (11₂)

Iteration 1:
1. sum   = a ^ b       => (10 ^ 11) = 01₂ (1)
2. carry = (a & b) << 1 => (10 & 11) = 10₂ -> shifted left = 100₂ (4)
3. a     = 1
4. b     = 4 (b is not 0, so loop continues)

Iteration 2:
1. sum   = a ^ b       => (001 ^ 100) = 101₂ (5)
2. carry = (a & b) << 1 => (001 & 100) = 000₂ -> shifted left = 000₂ (0)
3. a     = 5
4. b     = 0 (b is 0, loop terminates)

Final Result: 5
-------------------------------------------------------
*/