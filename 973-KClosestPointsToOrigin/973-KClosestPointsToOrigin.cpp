// Last updated: 12/23/2026, 10:43:48 PM
class Solution {
public:
    // Function to return k closest points to origin (0,0)
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {

        // Max heap that stores:
        // first  -> distance from origin
        // second -> the point (x, y)
        priority_queue<pair<int, pair<int,int>>> max_heap;

        // Total number of points
        int n = points.size();

        // Loop through all points
        for(int i = 0; i < n; i++) {

            // Store x-coordinate of current point
            int x = points[i][0];

            // Store y-coordinate of current point
            int y = points[i][1];

            // Calculate squared Euclidean distance (x² + y²)
            // We don't take sqrt because it is not required for comparison
            int dist = x*x + y*y;

            // Push distance and point into the max heap
            max_heap.push({dist, {x, y}});

            // If heap size exceeds k,
            // remove the farthest point (top of max heap)
            if(max_heap.size() > k) {
                max_heap.pop();
            }
        }

        // Vector to store the final k closest points
        vector<vector<int>> ans;

        // Extract all elements from heap
        while(!max_heap.empty()) {

            // Get the point (x, y) from the heap top
            auto element = max_heap.top().second;

            // Remove the top element from heap
            max_heap.pop();

            // Add the point to the answer vector
            ans.push_back({element.first, element.second});
        }

        // Return the k closest points
        return ans;
    }
};
