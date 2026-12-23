// Last updated: 12/23/2026, 10:39:22 PM
class Solution {
public:
    vector<int> xorQueries(vector<int>& arr, vector<vector<int>>& queries) {

        int n = arr.size();

        // prefix[i] stores the XOR of all elements before index i.
        // prefix[0] is 0 because there are no elements before index 0.
        vector<int> prefix(n + 1, 0);

        // Build the Prefix XOR array.
        // Current Prefix XOR = Previous Prefix XOR ^ Current Element
        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] ^ arr[i];
        }

        vector<int> ans;

        // Process each query independently.
        for (auto &q : queries) {

            int left = q[0];
            int right = q[1];

            // prefix[right + 1] contains XOR from index 0 to right.
            // prefix[left] contains XOR from index 0 to left - 1.
            //
            // XORing them removes the common prefix because:
            // x ^ x = 0
            //
            // Remaining XOR:
            // arr[left] ^ arr[left + 1] ^ ... ^ arr[right]
            ans.push_back(prefix[right + 1] ^ prefix[left]);
        }

        return ans;
    }
};


/*
Intuition:
-----------
A brute force solution would XOR all elements from left to right for every query,
resulting in O(N * Q) time.

To optimize, we preprocess the array using Prefix XOR.

Definition:
prefix[i] = XOR of all elements from index 0 to index (i - 1).

Example:
arr = [1, 3, 4, 8]

prefix[0] = 0
prefix[1] = 1
prefix[2] = 1 ^ 3
prefix[3] = 1 ^ 3 ^ 4
prefix[4] = 1 ^ 3 ^ 4 ^ 8

Now suppose we need the XOR from index left to right.

The prefix XOR till 'right' is:
prefix[right + 1]

This contains:
(arr[0] ^ arr[1] ^ ... ^ arr[right])

It also includes the unwanted elements before 'left':
(arr[0] ^ arr[1] ^ ... ^ arr[left - 1])

Those unwanted elements are stored in:
prefix[left]

If we XOR these two prefixes:

(prefix[right + 1]) ^ (prefix[left])

the common prefix cancels out because:

x ^ x = 0

leaving only:

arr[left] ^ arr[left + 1] ^ ... ^ arr[right]

Thus every query is answered in O(1) time after O(N) preprocessing.

Time Complexity  : O(N + Q)
Space Complexity : O(N)
*/