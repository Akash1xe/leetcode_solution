// Last updated: 12/23/2026, 10:36:08 PM
class Solution {
public:
    const int mod = 1e9 + 7;

    int revNum(int num) {
        int rev = 0;

        while (num > 0) {
            rev = rev * 10 + num % 10;

            num = num / 10;
        }

        return rev ;
    }

    int countNicePairs(vector<int>& nums) {

        unordered_map<long long , long long>mpp;

        long long result =0 ;

        for(int i=0;i<nums.size();i++){
            long long value  = nums[i] - revNum(nums[i]) ;

            result = (result + mpp[value])%mod;

            mpp[value]++;
            
        }

        return result ;
    }
};


/*
INTUITION

The original condition is:

nums[i] + reverse(nums[j]) == nums[j] + reverse(nums[i])

Rearranging gives:

nums[i] - reverse(nums[i]) == nums[j] - reverse(nums[j])

So instead of comparing every pair, transform each number into:

value = num - reverse(num)

Now the problem becomes:
"Count how many pairs have the same value."

Use a hash map where:
    key   = value
    value = frequency of that transformed value seen so far.

For every new number:
1. Compute value = num - reverse(num).
2. All previous numbers with the same value form nice pairs with the current number.
3. Add freq[value] to the answer.
4. Increment freq[value].

This reduces the problem from O(n²) pair checking to O(n) using a hash map.
*/