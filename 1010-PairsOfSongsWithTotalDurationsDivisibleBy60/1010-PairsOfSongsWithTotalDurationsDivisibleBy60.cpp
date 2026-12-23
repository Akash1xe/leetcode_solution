// Last updated: 12/23/2026, 10:42:55 PM
class Solution {
public:
    int numPairsDivisibleBy60(vector<int>& time) {

        unordered_map<int, int> mpp; // Stores the frequency of each remainder (time % 60)

        int ans = 0; // Stores the total number of valid pairs

        for (int i = 0; i < time.size(); i++) {

            // Calculate the remainder when the current song duration is divided by 60
            int rem = time[i] % 60;

            // Find the remainder needed so that (rem + need) is divisible by 60
            // Example:
            // rem = 20 -> need = 40
            // rem = 45 -> need = 15
            // rem = 0  -> need = 0
            int need = (60 - rem) % 60;

            // All previously seen songs with remainder 'need'
            // can form a valid pair with the current song
            ans += mpp[need];

            // Store the current remainder for future songs
            mpp[rem]++;
        }

        return ans;
    }
};

/*
---------------------------------- INTUITION ----------------------------------

We need to count pairs (i, j) such that:

    (time[i] + time[j]) % 60 == 0

Instead of checking every pair (O(n²)), we process the array once.

Observation:
If the current song has remainder 'rem' after dividing by 60,
then it needs another song with remainder:

    need = (60 - rem) % 60

Examples:
    rem = 20 -> need = 40
    rem = 15 -> need = 45
    rem = 30 -> need = 30
    rem = 0  -> need = 0

We use a hash map to store how many times each remainder has
already appeared.

For every song:
1. Compute its remainder.
2. Find the required complementary remainder.
3. Add the number of previously seen songs with that remainder
   to the answer.
4. Store the current remainder in the map.

This allows us to count every valid pair exactly once.

Time Complexity : O(n)
Space Complexity: O(60) ≈ O(1)
*/