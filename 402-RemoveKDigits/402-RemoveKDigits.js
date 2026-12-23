// Last updated: 12/23/2026, 10:53:23 PM
var removeKdigits = function(num, k) {               // Function that removes k digits to form the smallest number
       
    let stack = [];                                  // Stack to keep digits in increasing order (monotonic stack)
    
    let n = num.length;                              // Total number of digits in the input string

    if (k === n) return "0";                         // If we must remove all digits → smallest number is "0"


    for (let i = 0; i < n; i++) {                    // Loop through each digit in the number
        
        let value = num[i];                          // Current digit we are processing

        // While stack is NOT empty, and last digit in stack is bigger than current digit,
        // AND we still have digits left to remove → remove the bigger digit
        while (stack.length > 0 && 
               stack[stack.length - 1] > value && 
               k > 0) {

            stack.pop();                             // Remove the last (largest so far) digit
            k--;                                     // Reduce the number of digits we need to delete
        }

        stack.push(value);                           // Add the current digit to the stack
    }


    // If k still > 0, remove digits from the end (largest remaining)
    while (k > 0) {
        stack.pop();                                 // Remove last digit
        k--;                                         // Reduce deletion count
    }

    
    let res = stack.join('');                        // Convert stack array to a string


    res = res.replace(/^0+/, "");                    // Remove leading zeros using regex


    if (res.length === 0) return "0";                // If result is empty after removing zeros → return "0"


    return res;                                      // Otherwise return the final smallest number
}


//ALGO 

/*

Use a stack to store digits of the resulting number

Iterate through each digit of the input string

While the stack is not empty, the current digit is smaller than the top of the stack, and k is greater than 0, pop from the stack and decrement k

Push the current digit onto the stack

If k is still greater than 0 after the iteration, remove digits from the end of the stack

Collect the remaining digits from the stack to form the result

Remove any leading zeroes from the result

If the result is empty after removing zeroes, return "0"

 */