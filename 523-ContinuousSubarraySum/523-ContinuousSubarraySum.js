// Last updated: 12/23/2026, 10:51:14 PM
var checkSubarraySum = function(nums, k) {
    let map = new Map();
    map.set(0,-1);  // initilize the valuen of zeor as -1  this is important
    let sum=0;

    for(let i=0;i<nums.length;i++){
        sum+=nums[i];

        // If k is not zero, take modulo
        let rem = k !== 0 ? sum % k : sum;

        // Handle negative remainder
        if (rem < 0) rem += k;

        if(map.has(rem)){ // agar map me kahi remainder dekha hai then check if it is grater than 2
          
          if(i - map.get(rem) >= 2){ // agar size is grater than 2 than return true
            return true ;
          }

        } else {
            map.set(rem,i) // store the first index of this remainder
        }
    }
    return false ;
};


//ALGO

/*
Steps:

Initialize a map for remainders

Create a Map (or hash table) to store remainder → firstIndex.

Insert (0, -1) as the base case.

This means: remainder 0 is seen at index -1 before the array starts.

This allows subarrays starting at index 0 to be handled correctly.

Initialize running sum

sum = 0.

Iterate through the array (index i from 0 to nums.length-1):

a. Add current number to running sum
sum += nums[i]

b. Compute remainder

If k is not 0, rem = sum % k.

If k is 0, just take rem = sum (avoid %0 error).

c. Fix negative remainder

If rem < 0, do rem += k to make it positive.

d. Check map for previous occurrence of this remainder

If rem already exists in map:

Check if the subarray length ≥ 2:

if (i - map.get(rem) >= 2) return true.

Else (first time seeing this remainder):

Store it: map.set(rem, i).

End of loop

If no valid subarray found, return false.
 */









//MAIN DRYB RUN IN THE NOTE 

// THIS LINE DRY RUN HETRE =  let rem = k !== 0 ? sum % k : sum;

/*
nums = [0, 0, 3];
k = 0;


Step-by-step explanation

Initial state:
map={0:-1}, sum=0

i=0
sum=0+0=0
Because k==0, the ternary does: rem = sum = 0
rem<0? no
map.has(0)? yes but i-map.get(0)=0-(-1)=1<2 so don’t return yet.

i=1
sum=0+0=0
rem=sum=0
map.has(0)? yes i-map.get(0)=1-(-1)=2≥2 → return true

We found a subarray [0,0] whose sum is 0 (and divisible by 0 by definition of the problem).

What you see clearly

Line 1 (let rem = k !== 0 ? sum % k : sum) took the sum directly (not %) because k==0.

Line 2 (if(rem<0) rem+=k) did nothing because rem=0 and k=0.

This shows how the ternary prevents %0 errors and still lets the algorithm work when k=0.
 */