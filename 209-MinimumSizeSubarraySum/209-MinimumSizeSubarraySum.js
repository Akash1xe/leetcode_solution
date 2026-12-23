// Last updated: 12/23/2026, 10:57:28 PM
var minSubArrayLen = function(target, nums) {
  let left = 0;  //left pointer
  let sum = 0;  //calculate the sum
  let minLen = Infinity;  // minlength

  for (let right = 0; right < nums.length; right++) {  // right pointer with 0
    sum += nums[right];  // total sum

    while (sum >= target) {  // jab tak sum is grater than equal to
      minLen = Math.min(minLen, right - left + 1);   //formula
      sum -= nums[left];  // start subtracting from the left while expanding the window
      left++;  // move left forward
    }
  }

  return minLen === Infinity ? 0 : minLen;
};
