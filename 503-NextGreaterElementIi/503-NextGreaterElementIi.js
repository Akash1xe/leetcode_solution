// Last updated: 12/23/2026, 10:51:35 PM
var nextGreaterElements = function(nums) {

    // n = size of the array
    let n = nums.length;

    // ans array initially filled with -1 (default next greater = -1)
    let ans = new Array(n).fill(-1);

    // stack will store values (not indexes)
    // It keeps track of the "next greater elements"
    let stack = [];

    // Loop from (2n - 1) down to 0 to simulate circular array
    for (let i = 2 * n - 1; i >= 0; i--) {

        // currIndex = actual index in nums (i % n handles circular effect)
        let currIndex = i % n;

        // While stack is not empty AND top of the stack is <= current element
        // These elements can't be "next greater", so remove them.
        while (stack.length && stack[stack.length - 1] <= nums[currIndex]) {
            stack.pop();   // removing smaller or equal elements
        }

        // Only fill answer for the first pass (i < n)
        if (i < n && stack.length > 0) {
            // The top of stack is the next greater element
            ans[currIndex] = stack[stack.length - 1];
        }

        // Push current value into stack
        // Future elements will check this as possible "next greater"
        stack.push(nums[currIndex]);
    }

    // Return the filled answer array
    return ans;
};
