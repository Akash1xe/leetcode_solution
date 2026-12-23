// Last updated: 12/23/2026, 10:51:48 PM
var nextGreaterElement = function(nums1, nums2) {
    let stack = [];
    let map = new Map(); // stores next greater for each number in nums2

    // Step 1: Process nums2 to fill the map
    for (let num of nums2) {
        while (stack.length && stack[stack.length - 1] < num) {
            map.set(stack.pop(), num);
        }
        stack.push(num);
    }

    // Step 2: Build result for nums1 based on map
    let result = nums1.map(num => map.get(num) || -1);

    return result;
};


//DRY RUN 

/*
🔥 Dry Run (Very Clear & Step-by-Step)
Input:
nums1 = [4, 1, 2]
nums2 = [1, 3, 4, 2]

Step 1: Traverse nums2
➡️ num = 1

stack = []

Stack empty → push 1
stack = [1]

➡️ num = 3

stack = [1]

Check:

1 < 3 → YES
So next greater for 1 is 3

map becomes:

1 → 3


Pop 1
stack = []

Push 3
stack = [3]

➡️ num = 4

stack = [3]

Check:

3 < 4 → YES
So next greater for 3 is 4

map becomes:

1 → 3
3 → 4


Pop 3
stack = []

Push 4
stack = [4]

➡️ num = 2

stack = [4]

Check:

4 < 2 → NO
Push 2
stack = [4, 2]

Step 2: After nums2 ends

stack = [4, 2]

These have no next greater, so:

4 → -1
2 → -1


Final map:

1 → 3
3 → 4
4 → -1
2 → -1

Step 3: Build answer for nums1

nums1 = [4, 1, 2]

Look up in map:

4 → -1
1 → 3
2 → -1

🎉 Final Output:
[-1, 3, -1]
 */