// Last updated: 12/23/2026, 10:33:36 PM
class Solution {
public:
    int maximumProduct(vector<int>& nums, int k) {

        const int mod = 1e9 + 7;

        priority_queue<int, vector<int>, greater<int>> minHeap;

        // Store all numbers in a min heap.
        for (int num : nums) {
            minHeap.push(num);
        }

        // Always increment the smallest element.
        while (k--) {
            int node = minHeap.top();
            minHeap.pop();

            node++;

            minHeap.push(node);
        }

        int ans = 1;

        // Multiply all elements and take modulo.
        while (!minHeap.empty()) {
            int node = minHeap.top();
            minHeap.pop();

            ans = (1LL * node * ans) % mod;
        }

        return ans;
    }
};

/*
INTUITION

Goal:
We can perform exactly k operations.
In one operation, we increase any one element by 1.
After all operations, we want the maximum possible product.

Observation:
Product becomes larger when smaller numbers are increased first.

Example:
nums = [1, 5]

Increase 5:
[1, 6] -> Product = 6

Increase 1:
[2, 5] -> Product = 10 (Better)

Reason:
Making numbers more balanced gives a larger product.

So in every operation:
1. Find the smallest element.
2. Increase it by 1.
3. Put it back.

A Min Heap is perfect because it gives the smallest element in O(log n).

Algorithm:
1. Push all numbers into a min heap.
2. Repeat k times:
      - Remove the smallest element.
      - Increase it by 1.
      - Push it back.
3. Multiply every element in the heap.
4. Take modulo (1e9 + 7) to avoid overflow.

----------------------------------------
Dry Run

nums = [0,4]
k = 5

Initial Heap:
[0,4]

Operation 1:
Smallest = 0
Increment -> 1
Heap = [1,4]

Operation 2:
Smallest = 1
Increment -> 2
Heap = [2,4]

Operation 3:
Smallest = 2
Increment -> 3
Heap = [3,4]

Operation 4:
Smallest = 3
Increment -> 4
Heap = [4,4]

Operation 5:
Smallest = 4
Increment -> 5
Heap = [4,5]

Final Product:
4 × 5 = 20

Answer = 20

Time Complexity:
O((n + k) log n)

Space Complexity:
O(n)
*/