// Last updated: 12/23/2026, 10:57:07 PM
/**
 * @param {number[]} nums
 * @return {boolean}
 */
var containsDuplicate = function(nums) {

    let set = new Set(); // use set to store the number

    for(let num of nums){ // loop in the nums arr
        if(set.has(num)){ // ig the number already exist in the set so duplicate exist
            return true; //so we return true
        }

        set.add(num);  // keep adding the number in the set
    }
    return false; //return false 
};

//DRY RUN IN THE NOTE

//ALGO

/*
\U0001f539 Algorithm (Step by Step)

Create an empty Set (to store unique numbers).

Traverse the array nums one element at a time:

If the element is already in the Set, return true (duplicate found).

Otherwise, add the element to the Set.

If the loop finishes and no duplicate is found, return false.
 */