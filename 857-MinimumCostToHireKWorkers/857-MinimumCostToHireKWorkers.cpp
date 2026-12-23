// Last updated: 12/23/2026, 10:45:58 PM
class Solution {
public:
    double mincostToHireWorkers(vector<int>& quality,
                                vector<int>& wage,
                                int k) {

        // Store each worker as:
        // {wage / quality, quality}
        // wage/quality = minimum payment rate required by this worker.
        vector<pair<double, int>> workers;

        for (int i = 0; i < quality.size(); i++) {
            workers.push_back({
                (double)wage[i] / quality[i],
                quality[i]
            });
        }

        // Sort workers by their required payment rate.
        // While iterating, the current worker's ratio becomes
        // the maximum ratio among all workers seen so far.
        sort(workers.begin(), workers.end());

        // Max Heap stores qualities.
        // We remove the largest quality whenever size > k
        // because we want the minimum possible quality sum.
        priority_queue<int> maxHeap;

        int qualitySum = 0;
        double ans = 1e18;

        for (auto &worker : workers) {

            double currentRatio = worker.first;
            int currentQuality = worker.second;

            // Include current worker.
            qualitySum += currentQuality;
            maxHeap.push(currentQuality);

            // Keep only k workers with the smallest qualities.
            if (maxHeap.size() > k) {

                qualitySum -= maxHeap.top();
                maxHeap.pop();
            }

            // Once we have exactly k workers,
            // currentRatio is the highest ratio in this group.
            if (maxHeap.size() == k) {

                ans = min(
                    ans,
                    qualitySum * currentRatio
                );
            }
        }

        return ans;
    }
};

/*
----------------------------- INTUITION -----------------------------

Each worker has:

1. quality
2. minimum wage

Workers must be paid proportional to their quality.

Suppose the payment rate is R dollars per quality.

Then,

payment = quality × R

For a worker to accept the offer,

quality × R >= wage

which means,

R >= wage / quality

So every worker has a minimum required payment rate.

------------------------------------------------------------

If we hire a group of workers,

the payment rate must satisfy every worker.

Therefore,

Required Rate = maximum(wage/quality) among chosen workers.

------------------------------------------------------------

Total Cost = (Total Quality) × (Maximum Ratio)

There are two parts:

1. Quality Sum
2. Maximum Ratio

Instead of guessing every group,
we fix the maximum ratio.

How?

Sort workers by ratio in ascending order.

Now while scanning,

Current worker's ratio = Maximum ratio
among all processed workers.

------------------------------------------------------------

If the maximum ratio is fixed,

Cost = Quality Sum × Fixed Ratio

The ratio cannot be changed.

Therefore,
the only way to reduce the cost
is to minimize the Quality Sum.

------------------------------------------------------------

To minimize the Quality Sum,

keep only the smallest k qualities.

Whenever heap size becomes k+1,

remove the largest quality,
because removing it decreases
the total quality the most.

A Max Heap does this efficiently.

------------------------------------------------------------

Algorithm:

1. Compute ratio = wage / quality.
2. Sort workers by ratio.
3. Scan workers from left to right.
4. Maintain the smallest k qualities using a Max Heap.
5. Current worker's ratio is the payment rate.
6. Cost = qualitySum × currentRatio.
7. Take the minimum cost.

------------------------------------------------------------

Time Complexity  : O(n log n + n log k)
Space Complexity : O(k)

Pattern:

Whenever you see

    (Sum) × (Maximum)

think:

- Sort by the quantity that becomes the maximum.
- Fix that maximum.
- Optimize the sum using a heap.

If you need the minimum sum -> Max Heap.
If you need the maximum sum -> Min Heap.
*/