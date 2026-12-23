// Last updated: 12/23/2026, 10:55:10 PM
class MedianFinder {
public:

    priority_queue<int> maxHeap;

    priority_queue<int, vector<int>, greater<int>> minHeap;

    MedianFinder() {}

    void addNum(int num) {

        // Step 1: Add to left half
        maxHeap.push(num);

        // Step 2: Move the largest element to the right half
        minHeap.push(maxHeap.top());
        maxHeap.pop();

        // Step 3: Balance the heaps
        if (minHeap.size() > maxHeap.size()) {

            maxHeap.push(minHeap.top());
            minHeap.pop();
        }
    }

    double findMedian() {

        // Odd number of elements
        if (maxHeap.size() > minHeap.size())
            return maxHeap.top();

        // Even number of elements
        return (maxHeap.top() + minHeap.top()) / 2.0;
    }
};

/*
Intuition

Split all numbers into two halves.

Left Half  -> Max Heap
Right Half -> Min Heap

Rules:
1. Every value in the Max Heap should be <= every value in the Min Heap.
2. The size difference should never exceed 1.

Insertion:
- Push into Max Heap.
- Move its largest element to Min Heap.
- If Min Heap becomes larger, move its smallest element back.

Median:
- If heaps have equal size:
    Average of both heap tops.
- Otherwise:
    Top of Max Heap.

Time:
addNum()     : O(log n)
findMedian() : O(1)

Space:
O(n)
*/