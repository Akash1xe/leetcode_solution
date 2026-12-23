// Last updated: 12/23/2026, 10:49:30 PM
/**
 * @param {number[]} nums
 * @param {number} k
 * @return {number}
 */
var findMaxAverage = function(nums, k) {
    let windowSum=0;
    for(let i=0; i<k; i++){  // first window sum // window of size 4
        windowSum+=nums[i]

    }

    let maxSum=windowSum;  // passsing the windowsum innto max sum
    
    for(let i=k; i<nums.length;i++){  // now moving the window 
        windowSum = windowSum- nums[i-k] + nums[i]; //formula
        maxSum=Math.max(maxSum,windowSum);  // moving window and finding out the maxSum

    }
    
    return maxSum/k;  //calculating tthe average
};


//dry run of the formula

//windowSum = windowSum - nums[i - k] + nums[i];

/*

How it works:

windowSum → current sum of the last k numbers.

nums[i - k] → the element that is leaving the window (the one that was at the leftmost side).

nums[i] → the new element that is entering the window (the one at the right side).

So instead of recomputing the sum of k elements every time, we just:

Subtract the element that left.

Add the new element that entered.

\U0001f50e Example
nums = [1, 12, -5, -6, 50, 3], k = 4

First window (i = 3 → last index of first window)

windowSum = 1 + 12 + (-5) + (-6) = 2

Slide window to the right (i = 4)

Now the window is [12, -5, -6, 50]

Apply formula:

windowSum = 2 - nums[0] + nums[4]
           = 2 - 1 + 50
           = 51


✅ We removed 1 (leftmost) and added 50 (new rightmost).

Slide again (i = 5)

New window: [-5, -6, 50, 3]

windowSum = 51 - nums[1] + nums[5]
           = 51 - 12 + 3
           = 42


✅ We removed 12, added 3.

*/
