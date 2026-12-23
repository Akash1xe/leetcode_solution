// Last updated: 12/23/2026, 10:38:18 PM
class Solution {
public:
    int maxPerformance(int n,
                       vector<int>& speed,
                       vector<int>& efficiency,
                       int k) {

        // Store (efficiency, speed)
        vector<pair<int, int>> engineers;

        for (int i = 0; i < n; i++) {
            engineers.push_back({efficiency[i], speed[i]});
        }

        // Sort by efficiency in descending order
        sort(engineers.rbegin(), engineers.rend());

        // Min Heap to keep the k largest speeds
        priority_queue<int, vector<int>, greater<int>> minHeap;

        long long speedSum = 0;
        long long answer = 0;
        const int MOD = 1e9 + 7;

        for (auto &engineer : engineers) {

            int currentEfficiency = engineer.first;
            int currentSpeed = engineer.second;

            // Add current engineer's speed
            minHeap.push(currentSpeed);
            speedSum += currentSpeed;

            // If team size exceeds k,
            // remove the engineer with the smallest speed
            if (minHeap.size() > k) {
                speedSum -= minHeap.top();
                minHeap.pop();
            }

            // Current engineer has the minimum efficiency
            // because engineers are processed in descending efficiency.
            answer = max(answer, speedSum * currentEfficiency);
        }

        return answer % MOD;
    }
};

/*
Intuition
---------

Performance = (Sum of Speeds) × (Minimum Efficiency)

The difficult part is the minimum efficiency.

Instead of choosing engineers first,
we fix the minimum efficiency.

Sort all engineers by efficiency in descending order.

While iterating:
- Every previously processed engineer has
  efficiency >= current engineer.
- Therefore, the current engineer automatically
  becomes the minimum efficiency of the current team.

Now the efficiency is fixed.
The only thing left is to maximize the sum of speeds.

Use a Min Heap:
- Insert every engineer's speed.
- Maintain the running speed sum.
- If the team size becomes greater than k,
  remove the smallest speed.

This guarantees that we always keep the
largest possible speed sum for the current
minimum efficiency.

At every step:

Performance =
(Current Speed Sum) × (Current Efficiency)

Update the maximum answer.

Time Complexity:
----------------
Sorting      : O(n log n)
Heap Push/Pop: O(n log k)

Overall:
O(n log n)

Space Complexity:
-----------------
Heap:
O(k)
*/