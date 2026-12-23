// Last updated: 12/23/2026, 10:46:09 PM
class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();
        if (n == 0) return 0;

        // Pair up position and speed
        vector<pair<int, int>> cars(n);
        for (int i = 0; i < n; i++) { // Fixed: Changed from i < n - 1 to i < n
            cars[i] = {position[i], speed[i]};
        }

        // Sort cars by position in ascending order
        sort(cars.begin(), cars.end());

        stack<double> st; // Use double to prevent integer truncation

        // Traverse from the car closest to the target (right to left)
        for (int i = n - 1; i >= 0; i--) {
            // Calculate precise time as a double
            double time = (double)(target - cars[i].first) / cars[i].second;
            
            // If the current car takes MORE time than the fleet ahead of it,
            // it cannot catch up. It starts a new fleet.
            if (st.empty() || time > st.top()) {
                st.push(time);
            }
            // If time <= st.top(), it catches up and becomes part of that fleet,
            // so we don't push it to the stack.
        }

        return st.size();
    }
};