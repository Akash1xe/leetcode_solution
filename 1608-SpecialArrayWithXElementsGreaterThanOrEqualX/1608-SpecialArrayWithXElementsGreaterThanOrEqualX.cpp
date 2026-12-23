// Last updated: 12/23/2026, 10:36:52 PM
class Solution {
public:
    int specialArray(vector<int>& nums) {

        int n = nums.size();

        // We are searching for x in the range [0, n]
        int low = 0;
        int high = n;

        while (low <= high) {

            int mid = low + (high - low) / 2;

            // Count how many elements are >= mid
            int count = 0;

            for (int num : nums) {
                if (num >= mid)
                    count++;
            }

            // Found the special value
            if (count == mid)
                return mid;

            // Too many elements are >= mid
            // Increase x to reduce the count
            if (count > mid) {
                low = mid + 1;
            }
            // Too few elements are >= mid
            // Decrease x to increase the count
            else {
                high = mid - 1;
            }
        }

        return -1;
    }
};

/*
---------------------------------------------
INTUITION
---------------------------------------------

We are NOT binary searching on the array.
We are binary searching on the answer x.

Search Space:
0 <= x <= n

For every x, calculate:

count = number of elements >= x

There are three cases:

1. count == x
   -> Found the answer.

2. count > x
   -> Too many elements satisfy the condition.
      Increase x to reduce the count.
      Move Right.

3. count < x
   -> Too few elements satisfy the condition.
      Decrease x.
      Move Left.

---------------------------------------------
WHY BINARY SEARCH WORKS?
---------------------------------------------

As x increases,

count(elements >= x)

never increases.

Example:

nums = [0,4,3,0,4]

x      count>=x

0         5
1         3
2         3
3         3
4         2
5         0

Notice:

5 -> 3 -> 3 -> 3 -> 2 -> 0

This is a monotonic (non-increasing) function.

Hence Binary Search is applicable.

---------------------------------------------
TIME COMPLEXITY

Each binary search iteration scans the array.

Binary Search iterations = O(log n)

Each iteration = O(n)

Overall = O(n log n)

Space = O(1)
---------------------------------------------

*/