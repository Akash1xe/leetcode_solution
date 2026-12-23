// Last updated: 12/23/2026, 10:39:54 PM
class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        unordered_set<int> s1(nums1.begin(), nums1.end());
        unordered_set<int> s2(nums2.begin(), nums2.end());

        vector<int> arr1;
        vector<int> arr2;

        for (int val : s1) {
            if (!s2.count(val)) {
                arr1.push_back(val);
            }
        }

        for (int val : s2) {
            if (!s1.count(val)) {
                arr2.push_back(val);
            }
        }

        return {arr1, arr2};
    }
};

/*
INTUITION:
- We need to return:
    1. Elements present only in nums1.
    2. Elements present only in nums2.
- Duplicate values should appear only once.
- Convert both arrays into unordered_sets to automatically remove duplicates.
- Traverse s1:
    - If an element is not present in s2, add it to arr1.
- Traverse s2:
    - If an element is not present in s1, add it to arr2.
- Return both result arrays.

DRY RUN:
nums1 = [1,2,3]
nums2 = [2,4,6]

s1 = {1,2,3}
s2 = {2,4,6}

Traverse s1:
1 -> not in s2 -> arr1 = [1]
2 -> in s2 -> skip
3 -> not in s2 -> arr1 = [1,3]

Traverse s2:
2 -> in s1 -> skip
4 -> not in s1 -> arr2 = [4]
6 -> not in s1 -> arr2 = [4,6]

Answer = {{1,3}, {4,6}}

TIME COMPLEXITY:
- Building both sets            -> O(n + m)
- Traversing both sets          -> O(n + m)
- Overall Time Complexity       -> O(n + m)

SPACE COMPLEXITY:
- Two unordered_sets + result vectors
- Overall Space Complexity      -> O(n + m)
*/