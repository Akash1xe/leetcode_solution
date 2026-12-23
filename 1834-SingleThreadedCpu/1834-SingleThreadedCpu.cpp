// Last updated: 12/23/2026, 10:35:52 PM
class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {

        int n = tasks.size();

        // Add original index to each task.
        vector<vector<int>> allTasks;
        for (int i = 0; i < n; i++) {
            allTasks.push_back({tasks[i][0], tasks[i][1], i});
        }

        // Sort by enqueue time.
        sort(allTasks.begin(), allTasks.end());

        // Min-heap: (processingTime, index)
        priority_queue<
            pair<int,int>,
            vector<pair<int,int>>,
            greater<pair<int,int>>
        > minHeap;

        vector<int> ans;

        long long time = 0;
        int i = 0;

        while (i < n || !minHeap.empty()) {

            // If no task is available, jump to the next task's arrival.
            if (minHeap.empty()) {
                time = max(time, (long long)allTasks[i][0]);
            }

            // Add all tasks that have arrived.
            while (i < n && allTasks[i][0] <= time) {
                minHeap.push({allTasks[i][1], allTasks[i][2]});
                i++;
            }

            // Pick the shortest available task.
            auto [processTime, index] = minHeap.top();
            minHeap.pop();

            // Execute it.
            time += processTime;

            // Record the original index.
            ans.push_back(index);
        }

        return ans;
    }
};

/*
Intuition:
-----------
The CPU can only execute tasks that have already arrived.
Among all available tasks, it always chooses:
1. The task with the smallest processing time.
2. If multiple tasks have the same processing time,
   choose the one with the smaller original index.

Approach:
----------
1. Attach each task's original index.
2. Sort tasks by enqueue time.
3. Use a pointer 'i' to add tasks into a min-heap as soon as they arrive.
4. The heap stores (processingTime, index) because arrival time is no longer
   needed once a task is available.
5. If the heap is empty, jump the current time directly to the next enqueue time.
6. Pop the best task from the heap, execute it, update the current time,
   and record its index.
7. Repeat until all tasks are processed.

Time Complexity:
----------------
Sorting: O(N log N)
Each task is pushed and popped once: O(N log N)
Overall: O(N log N)

Space Complexity:
-----------------
O(N)
*/