// Last updated: 12/23/2026, 10:36:37 PM
class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {

        // Max Heap
        // Pair format: {unitsPerBox, numberOfBoxes}
        // The box type with the highest units per box will always be on top.
        priority_queue<pair<int, int>> pq;

        // Push every box type into the heap
        for (auto &box : boxTypes) {
            int boxes = box[0];
            int units = box[1];

            pq.push({units, boxes});
        }

        int ans = 0;

        // Continue until the truck is full or there are no box types left
        while (truckSize > 0 && !pq.empty()) {

            // Get the box type with maximum units per box
            auto [units, boxes] = pq.top();
            pq.pop();

            // Number of boxes we can take
            int take = min(boxes, truckSize);

            // Add units obtained from these boxes
            ans += take * units;

            // Reduce the remaining truck capacity
            truckSize -= take;
        }

        return ans;
    }
};