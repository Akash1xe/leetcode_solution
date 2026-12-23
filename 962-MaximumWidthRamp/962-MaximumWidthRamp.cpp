// Last updated: 12/23/2026, 10:43:59 PM
class Solution {
public:
    int maxWidthRamp(std::vector<int>& nums) {
        int n = nums.size();
        std::stack<int> st;
        
        // Step 1: Build a strictly decreasing stack of indices
        for (int i = 0; i < n; i++) {
            if (st.empty() || nums[st.top()] > nums[i]) {
                st.push(i);
            }
        }
        
        int width = 0;
        
        // Step 2: Traverse backwards to find the maximum width ramp
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.top()] <= nums[i]) {
                int left = st.top();
                width = std::max(width, i - left);
                st.pop(); // Pop because no other element further left can beat this 'i' for this 'left'
            }
        }
        
        return width;
    }
};

/*
INTUITION:

We need to find two indices i and j such that:

    i < j
    nums[i] <= nums[j]

and the width (j - i) is as large as possible.

---------------------------------------------------------

STEP 1: Build a decreasing stack

We only store indices whose values are smaller than all
previous values.

Example:

nums = [6, 0, 8, 2, 1, 5]

Stack:
index -> [0, 1]
value -> [6, 0]

Why?

Because index 1 (value 0) is a better left candidate than
indices 2, 3, 4, etc. since it is smaller.

So the stack contains only the best possible starting
positions (left endpoints of ramps).

---------------------------------------------------------

STEP 2: Traverse from right to left

Now we start from the rightmost element because we want
the largest possible width.

For every index j, we check:

    nums[stack.top()] <= nums[j]

If true, a ramp exists.

Example:

j = 5 (value = 5)

stack.top() = 1 (value = 0)

Since:

    0 <= 5

Width = 5 - 1 = 4

Update answer.

---------------------------------------------------------

STEP 3: Why do we pop?

After finding a valid ramp for an index in the stack,
we remove it.

Reason:

We are moving j from right to left.

Current j is the farthest right position available.

Any future j will be smaller, so it can never produce
a larger width for this same left index.

Therefore we already found the best possible width for
that left index and can safely pop it.

---------------------------------------------------------

KEY IDEA:

1. Stack stores the best left candidates (smallest values).
2. Right-to-left traversal gives the farthest possible j.
3. Each index is pushed once and popped once.

Time Complexity: O(n)
Space Complexity: O(n)
*/