// Last updated: 12/23/2026, 10:32:05 PM
class Solution {
public:
    long long pickGifts(vector<int>& gifts, int k) {

        priority_queue<int> maxHeap;

        long long ans = 0;

        // Store all gift piles in a Max Heap
        for (int gift : gifts) {
            maxHeap.push(gift);
        }

        // Perform k operations
        while (k--) {

            // Take the largest gift pile
            int largest = maxHeap.top();
            maxHeap.pop();

            // Replace it with its floor square root
            largest = sqrt(largest);

            // Push the updated pile back into the heap
            maxHeap.push(largest);
        }

        // Calculate the sum of all remaining gift piles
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

The problem always asks us to perform the operation on the
largest gift pile.

A Max Heap is the perfect data structure because:
- It always keeps the largest element at the top.
- Getting the largest pile takes O(1).
- Removing and inserting a pile takes O(log n).

Algorithm:
1. Insert every gift pile into a Max Heap.
2. Repeat k times:
   - Remove the largest pile.
   - Replace it with floor(sqrt(largest)).
   - Insert the updated pile back into the heap.
3. After all operations, remove every element from the heap
   and add them together to get the final answer.

Why does this work?
- Every operation must be applied to the current largest pile.
- The Max Heap automatically updates the ordering after each
  insertion, so the next largest pile is always available.
- Therefore, every operation is performed exactly as required.

Time Complexity:
- Building Heap: O(n log n)
- k Heap Operations: O(k log n)
- Summing Elements: O(n log n)

Overall:
O((n + k) log n)

Space Complexity:
O(n)
for storing all gift piles in the Max Heap.
*/