// Last updated: 12/23/2026, 10:51:28 PM
class Solution {
public:
    int findMaximizedCapital(int k, int w, vector<int>& profits,
                             vector<int>& capital) {

        // Min Heap:
        // Stores {required capital, profit}
        // Used to find all projects that can currently be started.
        priority_queue<pair<int, int>,
                       vector<pair<int, int>>,
                       greater<pair<int, int>>> capitalHeap;

        // Max Heap:
        // Stores profits of all affordable projects.
        // Used to always pick the project with the highest profit.
        priority_queue<int> profitHeap;

        int n = capital.size();

        // Push every project into the Capital Min Heap.
        for (int i = 0; i < n; i++) {
            capitalHeap.push({capital[i], profits[i]});
        }

        // We can complete at most k projects.
        while (k--) {

            // Move every project whose required capital is less than
            // or equal to the current capital into the Profit Max Heap.
            while (!capitalHeap.empty() &&
                   capitalHeap.top().first <= w) {

                profitHeap.push(capitalHeap.top().second);
                capitalHeap.pop();
            }

            // If there are no affordable projects, we cannot continue.
            if (profitHeap.empty())
                break;

            // Select the affordable project with the maximum profit.
            w += profitHeap.top();
            profitHeap.pop();
        }

        // Return the maximum capital after completing at most k projects.
        return w;
    }
};

/*
---------------------------------- Intuition ----------------------------------

We need to answer two questions repeatedly:

1. Which projects are currently affordable?
   A project is affordable if:
       required capital <= current capital

   To quickly find all affordable projects, we keep every project in a
   Min Heap sorted by required capital.

2. Among all affordable projects, which one should we choose?
   To maximize our future capital, we should always choose the project
   with the highest profit.

   Therefore, we keep all affordable projects in a Max Heap of profits.

Algorithm

1. Store every project in the Capital Min Heap.
2. Move all affordable projects into the Profit Max Heap.
3. Pick the project with the maximum profit.
4. Increase the current capital.
5. Repeat the above process at most k times.

Why does this greedy approach work?

Choosing the project with the highest profit gives us the maximum increase
in capital. More capital can only unlock more projects in future rounds,
so taking the largest available profit is always the optimal choice.

Time Complexity:
O(n log n + k log n)

Space Complexity:
O(n)

Pattern:
Two Heap Greedy Pattern
- Min Heap -> Controls project availability.
- Max Heap -> Selects the best available project.
*/