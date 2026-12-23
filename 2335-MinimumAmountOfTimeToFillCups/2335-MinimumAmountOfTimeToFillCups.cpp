// Last updated: 12/23/2026, 10:33:12 PM
class Solution {
public:
    int fillCups(vector<int>& amount) {

        // Max Heap stores the remaining cups of each type.
        // The type with the most remaining cups is always processed first.
        priority_queue<int> maxHeap;

        // Insert all three water amounts into the heap.
      // Insert only non-zero water amounts into the heap.
for (int num : amount) {
    if (num > 0) {
        maxHeap.push(num);
    }
}

        // Stores the total seconds required.
        int time = 0;

        // While at least two types of cups are available.
        while (maxHeap.size() > 1) {

            // Take the two cup types having the maximum remaining cups.
            int cup1 = maxHeap.top();
            maxHeap.pop();

            int cup2 = maxHeap.top();
            maxHeap.pop();

            // One second passes.
            time++;

            // Fill one cup from each selected type.
            cup1--;
            cup2--;

            // Put back the first type if cups are still remaining.
            if (cup1 > 0) {
                maxHeap.push(cup1);
            }

            // Put back the second type if cups are still remaining.
            if (cup2 > 0) {
                maxHeap.push(cup2);
            }
        }

        // If only one type remains, it must be filled one by one.
        if (!maxHeap.empty()) {
            time += maxHeap.top();
        }

        return time;
    }
};

/*
========================================
INTUITION
========================================

Observation:
In one second we can fill:
1. One cup from two different types.
OR
2. One cup from a single type.

To minimize the total time, we should always fill cups from the
two largest remaining types.

Why?

Suppose:
Cold = 5
Warm = 4
Hot = 1

If we pair the two largest (5 and 4):
After one second:
4,3,1

The largest piles decrease quickly, balancing all three piles.
This reduces the number of leftover cups.

If instead we use a smaller pile:
5,4,1
Choose (5 and1):
4,4,0

The second largest pile stays large, causing more single operations later.
So this is not optimal.

Therefore,
Greedy Choice:
Always pick the two largest remaining cup counts.

A Max Heap makes this easy because it always gives the largest
two values in O(log n).

----------------------------------------
Dry Run
----------------------------------------

amount = [5,4,4]

Heap:
5 4 4

Time = 0

Second 1:
Take 5 and 4
Decrease:
4 and 3
Push back:
4 4 3
Time = 1

Second 2:
Take 4 and 4
Decrease:
3 and 3
Push:
3 3 3
Time = 2

Second 3:
Take 3 and 3
Decrease:
2 and 2
Push:
3 2 2
Time = 3

Second 4:
Take 3 and 2
Decrease:
2 and 1
Push:
2 2 1
Time = 4

Continue...

Eventually:
Heap:
2

Only one type remains.

Need 2 more seconds.

Answer = previous time + 2

----------------------------------------
Why Greedy Works
----------------------------------------

Each second we can reduce at most two different cup types.

If we don't reduce the largest piles first,
they remain large and will later require many single operations.

Reducing the two largest every second keeps the piles balanced,
which minimizes the number of leftover cups.

Hence the greedy strategy always gives the minimum time.

Time Complexity:
O(log 3) per operation ≈ O(1)

Space Complexity:
O(3) ≈ O(1)
*/