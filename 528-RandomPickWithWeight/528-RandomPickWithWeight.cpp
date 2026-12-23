// Last updated: 12/23/2026, 10:45:20 PM
class Solution {
public:
    vector<int> prefix; // Stores prefix sums
    int total;          // Total weight

    Solution(vector<int>& w) {
        total = 0;

        // Build prefix sum array
        for (int weight : w) {
            total += weight;
            prefix.push_back(total);
        }
    }

    int pickIndex() {
        // Generate a random number between 1 and total (inclusive)
        int target = rand() % total + 1;

        // Find the first prefix sum >= target
        int index = lower_bound(prefix.begin(), prefix.end(), target) - prefix.begin();

        return index;
    }
};