// Last updated: 12/23/2026, 10:31:34 PM
class Solution {
public:
    long long findMaximumElegance(vector<vector<int>>& items, int k) {

        // Sort items by profit in descending order.
        sort(items.begin(), items.end(),
             [](const auto &a, const auto &b) {
                 return a[0] > b[0];
             });

        long long profit = 0;   // Current total profit of selected items.
        long long ans = 0;      // Maximum elegance found so far.

        // Stores all distinct categories currently selected.
        unordered_set<int> seen;

        /*
            Min Heap storing the profits of duplicate-category items.

            Why Min Heap?

            If a new category appears later, we must remove one
            duplicate item to make room.

            Removing the duplicate having the smallest profit
            minimizes the loss in total profit.
        */
        priority_queue<
            int,
            vector<int>,
            greater<int>
        > duplicates;

        for (int i = 0; i < items.size(); i++) {

            int p = items[i][0];
            int cat = items[i][1];

            // Initially select the first k highest-profit items.
            if (i < k) {

                profit += p;

                /*
                    If this category has already appeared,
                    then this item is a duplicate.

                    Example:
                        20 -> Category A
                        15 -> Category A

                    The second A can be removed later without
                    losing Category A.
                */
                if (seen.count(cat))
                    duplicates.push(p);

                // Mark this category as selected.
                seen.insert(cat);
            }
            else {

                /*
                    Remaining items are considered only if:

                    1. We have a duplicate item available to remove.
                    2. Current item belongs to a completely new category.

                    Then replace the smallest duplicate with
                    this new category.
                */
                if (!duplicates.empty() && !seen.count(cat)) {

                    // Remove the smallest duplicate profit.
                    profit -= duplicates.top();
                    duplicates.pop();

                    // Include the new item.
                    profit += p;

                    // New category is now selected.
                    seen.insert(cat);
                }
            }

            /*
                After selecting at least k items,
                calculate the current elegance.

                Elegance =
                Total Profit + (Distinct Categories)^2
            */
            if (i >= k - 1) {

                // Fix: size() returns size_t, so convert to long long.
                long long categories = (long long)seen.size();

                ans = max(
                    ans,
                    profit + categories * categories
                );
            }
        }

        return ans;
    }
};

/*
----------------------------------------------------------------------------
INTUITION

We need to choose exactly k items such that

    Elegance = Total Profit + (Distinct Categories)^2

There are two conflicting objectives:

1. Maximize total profit.
2. Maximize the number of distinct categories.

----------------------------------------------------------------------------
Greedy Idea

Step 1:
Sort all items in descending order of profit.

The first k items always give the maximum possible total profit.

However, these k items may contain duplicate categories.

----------------------------------------------------------------------------
Step 2:

While processing the remaining items, whenever we encounter an item
belonging to a NEW category, we try to include it because increasing
the number of distinct categories increases the square term.

Since exactly k items must remain selected, one previously selected
item must be removed.

----------------------------------------------------------------------------
Which item should we remove?

Only remove an item whose category appears more than once.

Example:

    20 -> Category A
    15 -> Category A

Removing 15 does NOT remove category A because another item
of category A (20) still exists.

Therefore duplicate items are safe to remove.

----------------------------------------------------------------------------
Which duplicate should we remove?

Remove the duplicate having the smallest profit.

This minimizes the loss in total profit.

A Min Heap always gives the smallest duplicate profit in O(log k).

----------------------------------------------------------------------------
Data Structures Used

unordered_set<int> seen

    Stores all distinct categories currently selected.

priority_queue<int, vector<int>, greater<int>>

    Min Heap storing profits of duplicate-category items.

----------------------------------------------------------------------------
Algorithm

1. Sort items by descending profit.
2. Take the first k items.
3. Store duplicate-category profits in a min heap.
4. For every remaining item:
      - If it introduces a new category
      - And a duplicate exists
      - Replace the smallest duplicate with the current item.
5. Update the maximum elegance after every valid selection.

----------------------------------------------------------------------------
Time Complexity

Sorting      : O(n log n)

Heap Ops     : O(n log k)

Overall      : O(n log n)

Space Complexity

O(k)

----------------------------------------------------------------------------
*/