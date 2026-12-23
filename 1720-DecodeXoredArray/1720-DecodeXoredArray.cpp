// Last updated: 12/23/2026, 10:36:34 PM
class Solution {
public:
    vector<int> decode(vector<int>& encoded, int first) {

        // Stores the original array
        vector<int> ans;

        // The first element of the original array is already known
        ans.push_back(first);

        // Decode each next element
        for (int x : encoded)
        {
            // encoded[i] = arr[i] ^ arr[i + 1]
            //
            // Therefore,
            // arr[i + 1] = arr[i] ^ encoded[i]
            //
            // ans.back() gives the last decoded element (arr[i])
            // x is the current encoded value (encoded[i])
            ans.push_back(ans.back() ^ x);
        }

        return ans;
    }
};

/*
============================== INTUITION ==============================

Given:

    encoded[i] = arr[i] ^ arr[i + 1]

The first element of the original array (arr[0]) is already given.

Using the XOR property:

    A ^ B = C

we can recover the missing value if we know the other one:

    B = A ^ C

Applying this to the problem:

    arr[i + 1] = arr[i] ^ encoded[i]

Algorithm:
1. Put the given first element into the answer array.
2. Traverse every value in the encoded array.
3. The last decoded element is arr[i].
4. XOR it with encoded[i] to obtain arr[i + 1].
5. Append the new element to the answer.

Example:

first = 4
encoded = [6, 2, 7, 3]

ans = [4]

4 ^ 6 = 2
ans = [4, 2]

2 ^ 2 = 0
ans = [4, 2, 0]

0 ^ 7 = 7
ans = [4, 2, 0, 7]

7 ^ 3 = 4
ans = [4, 2, 0, 7, 4]

Final Answer:
[4, 2, 0, 7, 4]

Time Complexity : O(n)
Space Complexity: O(n)

======================================================================
*/