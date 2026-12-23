// Last updated: 12/23/2026, 10:33:24 PM
class Solution {
public:
    int maximumBags(vector<int>& capacity,
                    vector<int>& rocks,
                    int additionalRocks) {

        // Min Heap -> stores how many rocks each bag still needs
        priority_queue<
            int,
            vector<int>,
            greater<int>
        > minHeap;

        int n = capacity.size();

        // Calculate remaining rocks needed for every bag
        for (int i = 0; i < n; i++) {
            minHeap.push(capacity[i] - rocks[i]);
        }

        int ans = 0;

        // Fill bags starting from the one that needs the fewest rocks
        while (!minHeap.empty()) {

            int need = minHeap.top();
            minHeap.pop();

            // Not enough rocks to fill this bag
            if (need > additionalRocks)
                break;

            // Fill the current bag
            additionalRocks -= need;
            ans++;
        }

        return ans;
    }
};

/*
Intuition:
----------
To maximize the number of completely filled bags, we should always
fill the bag that requires the fewest additional rocks first.

For each bag:
    need = capacity[i] - rocks[i]

Store all 'need' values in a min heap so that we always process
the smallest requirement first.

If we cannot fill the current smallest requirement, then we cannot
fill any remaining bag because they all require at least as many rocks.

Time Complexity:
----------------
Building Heap : O(n log n)
Processing    : O(n log n)

Overall: O(n log n)

Space Complexity:
-----------------
O(n)
*/