// Last updated: 12/23/2026, 10:42:50 PM
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) {

        // Store linked list values in an array
        vector<int> nums;

        while (head) {
            nums.push_back(head->val);
            head = head->next;
        }

        int n = nums.size();

        // Initialize answer array with 0
        vector<int> ans(n, 0);

        // Monotonic decreasing stack storing values
        stack<int> st;

        // Traverse from right to left
        for (int i = n - 1; i >= 0; i--) {

            // Remove all elements that cannot be NGE
            while (!st.empty() && st.top() <= nums[i]) {
                st.pop();
            }

            // If stack is not empty, top is the NGE
            if (!st.empty()) {
                ans[i] = st.top();
            }

            // Push current value for future elements
            st.push(nums[i]);
        }

        return ans;
    }
};