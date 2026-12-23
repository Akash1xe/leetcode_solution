// Last updated: 12/23/2026, 10:53:56 PM
class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2,
                                       int k) {

        // {pairSum, index in nums1, index in nums2}
        using T = tuple<int, int, int>;

        // Min Heap -> always gives the pair with the smallest sum
        priority_queue<T, vector<T>, greater<T>> minHeap;

        int n = nums2.size();

        // Push the first pair of every element from nums1
        // (nums1[i], nums2[0])
        for (int i = 0; i < nums1.size(); i++) {
            minHeap.push({nums1[i] + nums2[0], i, 0});
        }

        vector<vector<int>> ans;

        // Extract the smallest pair k times
        while (k-- && !minHeap.empty()) {

            // Get the current smallest pair
            auto [sum, i, j] = minHeap.top();
            minHeap.pop();

            // Store the actual pair
            ans.push_back({nums1[i], nums2[j]});

            // Move to the next element in nums2 for the same nums1[i]
            if (j + 1 < n) {
                minHeap.push({nums1[i] + nums2[j + 1], i, j + 1});
            }
        }

        return ans;
    }
};

/*
Intuition:

Both nums1 and nums2 are sorted.

Think of each element in nums1 as the start of a sorted row.

Example:

nums1 = [1,7,11]
nums2 = [2,4,6]

Rows become:

1 -> (1,2) (1,4) (1,6)
7 -> (7,2) (7,4) (7,6)
11-> (11,2)(11,4)(11,6)

Each row is already sorted because nums2 is sorted.

1. Initially, insert only the first pair of every row
   (nums1[i], nums2[0]) into the min heap.

2. The heap gives the smallest pair among all rows.

3. After removing a pair from a row, insert only the next pair
   from the same row (increase j).

This way, we never insert unnecessary pairs into the heap.

Heap always contains the smallest unprocessed pair from each row,
allowing us to generate the k smallest pairs efficiently.

Time Complexity:
O((m + k) log m)
m = nums1.size()

Space Complexity:
O(m)
(for the heap)
*/