// Last updated: 12/23/2026, 11:03:30 PM
/**
 * @param {number[]} nums
 * @return {number}
 */
var removeDuplicates = function(nums) {
    if (nums.length <= 2) return nums.length;

    let i = 2; // start from the 3rd position
    for (let j = 2; j < nums.length; j++) {
        if (nums[j] !== nums[i - 2]) {
            nums[i] = nums[j];
            i++;
        }
    }
    return i;
};


//dry run in the note

/*
✅ Algorithm (Two Pointers)

If nums.length <= 2, return nums.length (because all elements can stay).

Maintain a pointer i → position where the next valid element should go.

Start with i = 2 (since the first two are always allowed).

Loop from j = 2 to nums.length - 1:

Compare nums[j] with nums[i-2].

If nums[j] !== nums[i-2], then put nums[j] at nums[i] and move i++.

Otherwise, skip it (because it would make more than 2 duplicates).

Return i → length of the valid array.
 */