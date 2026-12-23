// Last updated: 12/23/2026, 10:35:13 PM
class Solution {
public:
    int minStoneSum(vector<int>& piles, int k) {

        priority_queue<int> maxHeap;

        int ans = 0;

        // Store all stone piles in a Max Heap
        for (int pile : piles) {
            maxHeap.push(pile);
        }

        // Perform k operations
        while (k--) {

            // Take the largest pile
            int largest = maxHeap.top();
            maxHeap.pop();

            // Remove floor(largest / 2) stones
            // Remaining stones = largest - floor(largest / 2)
            largest = largest - floor(largest / 2);

            // Push the updated pile back into the heap
            maxHeap.push(largest);
        }

        // Calculate the total stones left
        while (!maxHeap.empty()) {

            int node = maxHeap.top();
            maxHeap.pop();

            ans += node;
        }

        return ans;
    }
};

/*
INTUITION

The problem always tells us to perform the operation on the
largest stone pile.

A Max Heap is the best data structure because:
- It always keeps the largest pile at the top.
- Accessing the largest pile takes O(1).
- Removing and inserting a pile takes O(log n).

Algorithm:
1. Insert all stone piles into a Max Heap.
2. Repeat k times:
   - Remove the largest pile.
   - Remove floor(largest / 2) stones from it.
   - Remaining stones become:
         largest - floor(largest / 2)
     (which is also equal to ceil(largest / 2)).
   - Push the updated pile back into the heap.
3. After all operations, remove every pile from the heap
   and add them together to get the final answer.

Why does this work?
- Each operation must always be applied to the current
  largest pile.
- After reducing a pile, its position may change.
- The Max Heap automatically rearranges the piles so the
  next largest pile is always on top.
- Therefore, every operation follows the problem's rule.

Time Complexity:
- Building Heap: O(n log n)
- k Heap Operations: O(k log n)
- Summing Remaining Piles: O(n log n)

Overall:
O((n + k) log n)

Space Complexity:
O(n)
for storing all stone piles in the Max Heap.
*/