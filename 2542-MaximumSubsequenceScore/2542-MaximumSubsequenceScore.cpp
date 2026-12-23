// Last updated: 12/23/2026, 10:32:19 PM
class Solution {
public:
    long long maxScore(vector<int>& nums1,
                       vector<int>& nums2,
                       int k) {

        // Store (nums2, nums1) pairs.
        // We sort by nums2 because nums2 contributes the minimum
        // value in the score.
        vector<pair<int, int>> pairs;

        int n = nums1.size();

        for (int i = 0; i < n; i++)
            pairs.push_back({nums2[i], nums1[i]});

        // Sort in descending order of nums2.
        // While iterating, the current nums2 will become the
        // minimum among all processed elements.
        sort(pairs.rbegin(), pairs.rend());

        // Min Heap to keep the largest k values of nums1.
        priority_queue<
            int,
            vector<int>,
            greater<int>
        > minHeap;

        long long sum = 0;   // Sum of elements currently inside heap.
        long long ans = 0;

        for (auto &p : pairs) {

            int currentNums2 = p.first;
            int currentNums1 = p.second;

            // Include current nums1 value.
            minHeap.push(currentNums1);
            sum += currentNums1;

            // Keep only the best k nums1 values.
            if (minHeap.size() > k) {

                sum -= minHeap.top();
                minHeap.pop();
            }

            // Once we have exactly k elements,
            // currentNums2 is the minimum value,
            // and sum is the maximum possible sum.
            if (minHeap.size() == k) {

                ans = max(
                    ans,
                    sum * 1LL * currentNums2
                );
            }
        }

        return ans;
    }
};

/*
---------------------------------- INTUITION ----------------------------------

Score = (Sum of selected nums1) × (Minimum selected nums2)

There are two quantities:

1. We want the sum(nums1) to be as large as possible.
2. We also want the minimum(nums2) to be as large as possible.

These two goals compete with each other.

Instead of trying every subset, we fix the minimum nums2.

Suppose the current minimum is X.

Then every chosen element must have nums2 >= X,
otherwise the minimum would become smaller than X.

To achieve this efficiently:

1. Pair each element as (nums2, nums1).
2. Sort the pairs in descending order of nums2.

Now while scanning:

Current element = smallest nums2 in the processed prefix.

Therefore,
if we choose k elements from the current prefix,
their minimum nums2 is automatically the current nums2.

Now the problem reduces to:

"Among the processed elements,
choose the largest k values of nums1."

A Min Heap is perfect for this.

Why Min Heap?

Whenever the heap size becomes k+1,
remove the smallest nums1 because it contributes the least
to the total sum.

Thus,

Heap  -> Largest k nums1 values seen so far.
Sum   -> Maximum possible sum for current minimum nums2.
Score -> sum × current nums2.

We try every possible minimum nums2 exactly once,
so the maximum score is guaranteed to be found.

Time Complexity  : O(n log n + n log k)
Space Complexity : O(k)

Pattern:
Sort by the value that determines the minimum/maximum,
then use a heap to maintain the best k candidates
for the remaining quantity.
*/