// Last updated: 12/23/2026, 11:05:38 PM
var trap = function(height) {

    // n = number of bars in the height array
    let n = height.length;

    // left pointer starts from the beginning of the array
    let left = 0;

    // right pointer starts from the end of the array
    let right = n - 1;

    // leftMax stores the highest bar seen so far from the left side
    let leftMax = 0;

    // rightMax stores the highest bar seen so far from the right side
    let rightMax = 0;

    // res will store the total trapped water
    let res = 0;

    // Continue until the two pointers cross each other
    while (left <= right) {

        // Decide which side to process: left or right
        // Always process the side with the smaller height
        if (height[left] <= height[right]) {

            // If current left bar is higher than previous leftMax,
            // this becomes the new leftMax (no water trapped here)
            if (height[left] >= leftMax) {
                leftMax = height[left];
            } 
            else {
                // Else water can be trapped here:
                // water = leftMax - current height
                res += leftMax - height[left];
            }

            // Move the left pointer one step right
            left++;

        } 
        else {
            // Process right side (because right bar is smaller)

            // If current right bar is higher than previous rightMax,
            // this becomes the new rightMax (no water trapped here)
            if (height[right] >= rightMax) {
                rightMax = height[right];
            } 
            else {
                // Else water can be trapped on the right side:
                res += rightMax - height[right];
            }

            // Move the right pointer one step left
            right--;
        }
    }

    // Return the total trapped water
    return res;
};

/*Instution

🎯 Intuition Behind the Trapping Rain Water Code

The main idea:

Water can only be trapped if there is:

A bigger bar on the left, and

A bigger bar on the right,

and the current bar is shorter than both.

Example:

|       |
|   _   |   ← water can fill here because


Water height = minimum(leftMax, rightMax) – current height

🌊 Main Problem: How to find leftMax and rightMax for every bar efficiently?

You can do it with:

2 extra arrays → O(n) space

OR a two-pointer technique → O(1) space (faster and optimized)

We use two pointers to avoid extra memory.

💡 Key Insight (Very Important)

At any moment:

👉 If height[left] <= height[right]

Then the amount of water trapped depends only on the left side.

Why?

Because:

If left side is smaller → water level is limited by the left side.

Whatever happens on the right side cannot help because right side is already bigger.

So we safely process the left pointer side first.

👉 If height[right] < height[left]

Then water trapping depends on the right side.

Because:

Right side is smaller → it limits the water level.

Left side being tall does NOT help.

So we process the right side first.

🎯 Core Logic Summarized Simply
1. Always process the smaller height side first (left or right).
2. Maintain two values:

leftMax = tallest bar seen so far from the left

rightMax = tallest bar seen so far from the right

3. Water is trapped only when:

Current bar < leftMax (if processing left)

Current bar < rightMax (if processing right)

4. Add trapped water:
Water = leftMax - height[left]    (when processing left)
Water = rightMax - height[right]  (when processing right)

5. Move the pointer inward.
🧠 Why does this work?

Because when one side is smaller:

🌟 That smaller side acts as a “wall” that limits possible water.

Example:

If left side is smaller:

You know right side is higher.

So water level depends only on leftMax.

That’s why you safely calculate water on left.

This eliminates the need for scanning the entire array again.

🏁 Final Intuition

Think of the bars as walls.
Water can fill only between walls.

By always processing the smaller wall first:

You ensure water level is correct.

You track maximum walls from each side.

You count trapped water efficiently.

That is the full intuition behind the code.

 */