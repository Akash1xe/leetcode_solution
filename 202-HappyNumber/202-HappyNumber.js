// Last updated: 12/23/2026, 10:57:46 PM
/**
 * @param {number} n
 * @return {boolean}
 */
var isHappy = function(n) {
    
    let seen = new Set() ;

    while(n!==1){
        if(seen.has(n)){ // if the nu,ber is duplicate already in the set so return false
            return false ;
        }
        seen.add(n); // else add to the set

        let temp=n;
        let sum=0;
        while(temp>0){
            let digit =temp % 10; // get the last dight of n 
            sum+=digit*digit; // square the digit
              temp = Math.floor(temp/10); // remove last digit

        }

        n=sum; // again the pass the sum as n for the futher calc until n===1
    }

      return true; // reached 1 → happy number
};

//DRY RUN IN THE NOTE

//ALGO

/**
Steps:

Initialize a set seen = {} to store numbers already encountered.

Repeat until n becomes 1:

Check for cycle:

If n is already in seen, return false (not a happy number).

Add n to seen to keep track.

Calculate the sum of squares of digits of n:

Option 1: Using arithmetic

Initialize sum = 0, temp = n

While temp > 0:

digit = temp % 10

sum += digit * digit

temp = Math.floor(temp / 10)

Set n = sum

Option 2: Using string split (alternative):

n = n.toString().split('').map(Number).map(x => x*x).reduce((a,b)=>a+b,0)

If n becomes 1, return true (happy number).
 */