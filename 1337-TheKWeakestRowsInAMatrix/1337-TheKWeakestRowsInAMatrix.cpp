// Last updated: 12/23/2026, 10:38:49 PM
class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {

        // Max Heap stores {number of soldiers, row index}
        priority_queue<pair<int, int>> maxHeap;

        // Traverse every row
        for (int i = 0; i < mat.size(); i++) {

            // Count soldiers in the current row
            int soldier = 0;

            for (int num : mat[i]) {
                soldier += num;
            }

            // Store {soldier count, row index} in the heap
            maxHeap.push({soldier, i});

            // Keep only the k weakest rows in the heap
            if (maxHeap.size() > k) {
                maxHeap.pop();
            }
        }

        vector<int> ans;

        // Extract row indices from the heap
        while (!maxHeap.empty()) {
            ans.push_back(maxHeap.top().second);
            maxHeap.pop();
        }

        // Reverse because max heap gives strongest among the remaining first
        reverse(ans.begin(), ans.end());

        return ans;
    }
};

/*
Intuition:

1. Every row has some number of soldiers (1's).
2. A row is weaker if it has fewer soldiers.
3. If two rows have the same number of soldiers, the row with the smaller index
   is considered weaker.
4. For each row, count its soldiers and store {soldierCount, rowIndex} in a
   max heap.
5. Whenever the heap size becomes greater than k, remove the strongest row
   (largest soldier count or larger index if counts are equal).
6. After processing all rows, the heap contains exactly the k weakest rows.
7. Since a max heap removes the strongest first, the extracted order is
   strongest-to-weakest among the remaining rows, so reverse the answer.

Time Complexity:
O(m × n + m log k)
m = number of rows
n = number of columns

Space Complexity:
O(k)
*/