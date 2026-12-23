// Last updated: 12/23/2026, 10:49:34 PM
class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {

        // Min Heap stores:
        // {value, row (list index), col (element index)}
        priority_queue<
            vector<int>,
            vector<vector<int>>,
            greater<vector<int>>
        > minHeap;

        // Stores the maximum element currently present in the heap
        int currentMax = INT_MIN;

        // Push the first element from every list into the heap
        for (int i = 0; i < nums.size(); i++) {

            minHeap.push({nums[i][0], i, 0});

            // Update current maximum
            currentMax = max(currentMax, nums[i][0]);
        }

        // Stores the best (smallest) range found so far
        int rangeStart = 0;
        int rangeEnd = INT_MAX;

        while (true) {

            // Get the current minimum element
            auto current = minHeap.top();
            minHeap.pop();

            int value = current[0];
            int row = current[1];
            int col = current[2];

            // Current range is:
            // [minimum element, current maximum]
            // Update answer if this range is smaller
            if (currentMax - value < rangeEnd - rangeStart) {

                rangeStart = value;
                rangeEnd = currentMax;
            }

            // If this list has no more elements,
            // we cannot include one element from every list anymore.
            if (col + 1 == nums[row].size())
                break;

            // Move to the next element in the same list
            int nextValue = nums[row][col + 1];

            // Push next element into the heap
            minHeap.push({nextValue, row, col + 1});

            // Update current maximum if needed
            currentMax = max(currentMax, nextValue);
        }

        return {rangeStart, rangeEnd};
    }
};

/*
Intuition

We always keep exactly one element from every sorted list.

The current valid range is formed by:
    Minimum element (Heap Top)
            to
    Current Maximum element

To make the range smaller,
moving the maximum backward is impossible because
the lists are sorted in increasing order.

Therefore, the only possible way to improve the range
is to move the current minimum forward.

A Min Heap efficiently gives the current minimum element.

Whenever we remove the minimum,
we insert the next element from the same list
and update the current maximum if necessary.

The process continues until one list becomes exhausted,
because after that it is impossible to have
one element from every list.

Time Complexity:
O(N log K)

N = Total number of elements across all lists
K = Number of lists

Each element is inserted and removed from the heap once.

Space Complexity:
O(K)

The heap stores one element from each list.
*/