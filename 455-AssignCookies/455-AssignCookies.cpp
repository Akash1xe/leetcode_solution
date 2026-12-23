// Last updated: 12/23/2026, 10:52:18 PM
class Solution {                     // Define a class named Solution
public:

    // Function that returns maximum number of content children
    // g = greed factors of children
    // s = sizes of cookies
    int findContentChildren(vector<int>& g, vector<int>& s) {

        // Sort greed array in ascending order
        // So we try to satisfy least greedy child first
        sort(g.begin(), g.end());

        // Sort cookies in ascending order
        // So we try smaller cookies first
        sort(s.begin(), s.end());

        int count = 0;     // Variable to store number of satisfied children

        int left = 0;      // Pointer for cookies array (s)
                           // It represents current cookie we are checking

        int right = 0;     // Pointer for children array (g)
                           // It represents current child we are trying to satisfy

        // Loop until either:
        // 1. All cookies are used OR
        // 2. All children are satisfied
        while(left < s.size() && right < g.size()) {

            // Check if current cookie size is enough for current child
            if(s[left] >= g[right]) {

                count++;        // Increase satisfied children count

                left++;         // Move to next cookie (since this one is used)

                right++;        // Move to next child
            }
            else {
                // Current cookie is too small for this child
                // So try next bigger cookie
                left++;
            }
        }

        // Return total number of satisfied children
        return count;
    }
};
