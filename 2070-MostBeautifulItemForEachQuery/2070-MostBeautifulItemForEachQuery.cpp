// Last updated: 12/23/2026, 10:34:30 PM
class Solution {
public:
    vector<int> maximumBeauty(vector<vector<int>>& items, vector<int>& queries) {

        // Sort items based on price
        sort(items.begin(), items.end());

        int n = items.size();

        // Convert beauty into prefix maximum beauty
        for (int i = 1; i < n; i++) {
            items[i][1] = max(items[i][1], items[i - 1][1]);
        }

        vector<int> ans;

        // Process every query
        for (int q : queries) {

            int low = 0;
            int high = n - 1;
            int idx = -1;

            // Binary Search for last price <= query
            while (low <= high) {

                int mid = low + (high - low) / 2;

                if (items[mid][0] <= q) {
                    idx = mid;          // possible answer
                    low = mid + 1;      // search further right
                } else {
                    high = mid - 1;
                }
            }

            // If no item is affordable
            if (idx == -1)
                ans.push_back(0);
            else
                ans.push_back(items[idx][1]); // prefix maximum beauty
        }

        return ans;
    }
};

/*
----------------------------------------------------
INTUITION

1. Sort all items by price.

2. After sorting, compute prefix maximum beauty.
   This means:
   prefixBeauty[i] = maximum beauty among items
   from index 0 to i.

3. For each query, binary search to find the
   last item whose price <= query.

4. Since prefix beauty already stores the best
   beauty till that index, we can answer instantly.

Time Complexity:
Sorting           : O(N log N)
Prefix Max        : O(N)
Each Query        : O(log N)

Overall:
O(N log N + Q log N)

Space:
O(1) extra
(excluding answer array)
----------------------------------------------------
*/