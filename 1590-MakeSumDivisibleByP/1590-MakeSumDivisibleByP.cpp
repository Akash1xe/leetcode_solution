// Last updated: 12/23/2026, 10:37:09 PM
class Solution {
public:
    int minSubarray(vector<int>& nums, int p) {

        long long total = 0;
        long long prefix = 0; // Stores the total sum of the array

        unordered_map<int, int> mpp; // Maps prefix remainder -> latest index

        mpp[0] = -1; // Base case: prefix sum before the array starts

        // Calculate the total sum of the array
        for (int arr : nums) {
            total += arr;
        }

        // Remainder that needs to be removed
        int need = total % p;

        // If the total sum is already divisible by p, no removal is needed
        if (need == 0) {
            return 0;
        }

        int ans = nums.size(); // Initialize answer with maximum possible length

        // Traverse the array
        for (int i = 0; i < nums.size(); i++) {

            prefix += nums[i]; // Update running prefix sum

            int remainder = prefix % p; // Current prefix remainder

            // Find the remainder that should have appeared earlier
            int target = (remainder - need + p) % p;

            // If such a remainder exists, we found a valid subarray
            if (mpp.count(target)) {

                // Update the minimum length
                ans = min(ans, i - mpp[target]);
            }

            // Store the latest index for the current remainder
            mpp[remainder] = i;
        }

        // If no valid subarray was found, return -1
        return ans == nums.size() ? -1 : ans;
    }
};

/*
========================================
INTUITION
========================================

Goal:
-----
We need to remove the smallest subarray so that the sum of the remaining
elements becomes divisible by p.

Observation:
------------
Suppose:

Total Sum = S

If

S % p = 0

then the array is already valid, so return 0.

Otherwise,

need = S % p

This means we must remove a subarray whose sum leaves a remainder
equal to 'need' when divided by p.

------------------------------------------------------

Using Prefix Sum:
-----------------

Let

prefix[i] = sum of elements from index 0 to i.

The sum of a subarray (j+1 ... i) is

prefix[i] - prefix[j]

We need

(prefix[i] - prefix[j]) % p = need

Rearranging,

prefix[j] % p = (prefix[i] % p - need + p) % p

This value is called the target remainder.

------------------------------------------------------

HashMap Idea:
-------------

Store

(prefix remainder) -> latest index

For every index,

1. Compute the current prefix remainder.
2. Calculate the target remainder.
3. If the target remainder already exists in the map,
   then the subarray between those two indices has the
   required remainder and can be removed.
4. Update the minimum length.
5. Store the current remainder in the map.

------------------------------------------------------

Why do we store the latest index?
---------------------------------

For the same remainder, the latest occurrence gives the
shortest possible subarray ending at the current index,
which helps minimize the answer.

------------------------------------------------------

Time Complexity:
O(n)

Each element is processed once.

------------------------------------------------------

Space Complexity:
O(min(n, p))

The hashmap stores prefix remainders and their indices.
*/