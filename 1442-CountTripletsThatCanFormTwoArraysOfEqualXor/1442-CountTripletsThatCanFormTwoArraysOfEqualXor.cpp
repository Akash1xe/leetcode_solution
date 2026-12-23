// Last updated: 12/23/2026, 10:38:13 PM
class Solution {
public:
    int countTriplets(vector<int>& arr) {

        //must watch code with mik video we just changed  here one thing in the coede if the after the toatl become 0 so equesl

        int n = arr.size();

        // prefix[i] = XOR of elements from arr[0] to arr[i-1]
        vector<int> prefix(n + 1, 0);

        // Build Prefix XOR Array
        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] ^ arr[i];
        }

        int ans = 0;

        // Try every starting index
        for (int i = 0; i < n; i++) {

            // Try every ending index
            for (int k = i + 1; k < n; k++) {

                // XOR of subarray arr[i...k]
                int totalXor = prefix[k + 1] ^ prefix[i];

                // If total XOR is 0,
                // every split between i and k is valid
                if (totalXor == 0) {
                    ans += (k - i);
                }
            }
        }

        return ans;
    }
};

/*
Intuition

1. We need:
      left XOR == right XOR

2. XOR both sides:
      left XOR right = 0

3. Since left and right are adjacent,
   this becomes:
      XOR(arr[i...k]) = 0

4. XOR of any subarray is:
      prefix[k+1] ^ prefix[i]

5. If subarray XOR is 0,
   every possible split j is valid.

6. Number of possible splits:
      k - i

7. So for every pair (i, k):
      if (prefix[k+1] ^ prefix[i] == 0)
          answer += (k - i)

Time Complexity: O(n²)
Space Complexity: O(n)
*/