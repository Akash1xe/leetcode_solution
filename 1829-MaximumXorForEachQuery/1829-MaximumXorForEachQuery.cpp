// Last updated: 12/23/2026, 10:36:06 PM
class Solution {
public:
    vector<int> getMaximumXor(vector<int>& nums, int maximumBit) {

        // Stores XOR of all elements in the current array
        int prefix = 0;

        // Compute XOR of the entire array
        for (int x : nums)
            prefix ^= x;

        // Create a mask with 'maximumBit' number of 1's.
        // Example:
        // maximumBit = 3
        // 1 << 3 = 1000
        // 1000 - 1 = 0111 (7)
        int mask = (1 << maximumBit) - 1;

        vector<int> ans;

        // Process queries from last to first because after every query
        // the last element is removed from the array.
        for (int i = nums.size() - 1; i >= 0; i--) {

            // Best value of k is obtained by flipping every bit of the
            // current XOR within 'maximumBit' bits.
            ans.push_back(prefix ^ mask);

            // Remove the last element from the current XOR.
            // XOR property:
            // (a ^ b ^ c ^ d) ^ d = a ^ b ^ c
            prefix ^= nums[i];
        }

        return ans;
    }
};

/*
Intuition:

1. First compute the XOR of the entire array.

2. For every query, we need to find a value 'k' such that:
       (currentXor ^ k)
   is as large as possible.

3. Since k can use only 'maximumBit' bits, the maximum possible XOR
   result is a number whose every bit is 1.
   We create this number using:
       mask = (1 << maximumBit) - 1

   Example:
       maximumBit = 3
       mask = 111 (7)

4. To obtain the maximum XOR, every bit of currentXor should become 1.
   Therefore, we flip every bit of currentXor by doing:
       k = currentXor ^ mask

5. After answering the current query, the last element is removed.
   Instead of recomputing the XOR of the remaining array, we use:
       currentXor ^= removedElement
   because:
       (A ^ x) ^ x = A

6. This allows each query to be answered in O(1), making the overall
   time complexity O(n).

Time Complexity : O(n)
Space Complexity: O(1) (excluding the output array)
*/