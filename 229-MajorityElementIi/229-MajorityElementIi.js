// Last updated: 12/23/2026, 10:56:39 PM
/**
 * @param {number[]} nums
 * @return {number[]}
 */

// do first majority element 1 both of the question are linked and use's the Boyer–Moore algorithm

// in this question we are trying two find the two majority elements in the array that freq grater that n/3

/**
 * @param {number[]} nums
 * @return {number[]}
 */

// do first majority element 1 both of the question are linked and use's the Boyer–Moore algorithm

// in this question we are trying two find the two majority elements in the array that freq grater that n/3

var majorityElement = function(nums) {

    let maj1=null; // this hold the majority element  1
    let cnt1=0; // thiis check the majority element 1 survive at end of the traverse or not
    
    let maj2=null; // this hold the majority element  2
    let cnt2=0 ;  // this check the majority element 2 survive at end of the traverse or not

    for(let i=0;i<nums.length;i++){ // traverse 
        // ✅ fixed order: check candidate match first
        if (nums[i] === maj1){ // same number in thhe maj1 increase the count 1
            cnt1++;
        } else if (nums[i] === maj2){  // same number in thhe maj2 increase the count 2
            cnt2++;
        } else if(cnt1===0){ // if initilay the number is occur for the first time thats why cnt1===0
            maj1=nums[i]; // asign the number 
            cnt1=1; // and increase the count
        } else if(cnt2===0){ // same logic as count1
            maj2=nums[i];
            cnt2=1;
        } else { // different element than both maj1 and maj2 so decreaase the both count1 and count2
            cnt1--; 
            cnt2--;
        }
    }

    let result =[]; // this will stroe the maj1 and the maj2 in the array this is final answer that we push
    let freq1=0;//now this again traverse the array and check how many time in total the maj1 occur 
    let freq2=0;//now this again traverse the array and check how many time in total the maj2 occur

    for (let i=0;i<nums.length;i++){ // traverse the array and store the frequency of maj1 and maj2
        if(nums[i]===maj1){
            freq1++;
        } else if(nums[i]===maj2){
            freq2++;
        }
    }

    if(freq1> Math.floor((nums.length)/3)){ // if the freuency of maj1 grater than n/3
        result.push(maj1); //push tha maj1 in the result array
    }

    if(freq2> Math.floor((nums.length)/3)){ // same as above
        result.push(maj2);
    }
    
    return result; // return the result array
};

//DRY RUN IN THE NOTE
//ALGO

/*
Steps:

Initialize

Two candidates (maj1, maj2) and their counts (cnt1, cnt2) = 0.

First pass (candidate selection)
For each number in array:

If it equals maj1 → increment cnt1.

Else if it equals maj2 → increment cnt2.

Else if cnt1==0 → set maj1=num, cnt1=1.

Else if cnt2==0 → set maj2=num, cnt2=1.

Else → decrement both cnt1 and cnt2.

\U0001f449 After this pass, maj1 and maj2 are potential majority elements.

Second pass (verification)

Count how many times maj1 and maj2 actually occur in array.

Result

If freq1 > ⌊n/3⌋ → include maj1.

If freq2 > ⌊n/3⌋ → include maj2.

Return the result array.

*/