// Last updated: 12/23/2026, 10:47:52 PM
class Solution {
public:
    vector<ListNode*> splitListToParts(ListNode* head, int k) {

        // Count the total number of nodes in the linked list
        int n = 0;
        ListNode* curr = head;

        while (curr) {
            n++;
            curr = curr->next;
        }

        // Every part will contain at least 'size' nodes
        int size = n / k;

        // Remaining nodes that need to be distributed
        // These extra nodes are given to the first 'extra' parts
        int extra = n % k;

        vector<ListNode*> ans;

        // Start traversing from the head again
        curr = head;

        // Split the list into k parts
        for (int i = 0; i < k; i++) {

            // Store the head of the current part
            ans.push_back(curr);

            // Number of nodes in the current part
            int len = size;

            // Give one extra node if any are left
            if (extra > 0) {
                len++;
                extra--;
            }

            // Move to the last node of the current part
            // We start from 1 because curr is already the first node
            for (int j = 1; j < len && curr; j++) {
                curr = curr->next;
            }

            // Separate the current part from the remaining list
            if (curr) {

                // Save the starting node of the next part
                ListNode* next = curr->next;

                // Break the current part
                curr->next = nullptr;

                // Move to the next part
                curr = next;
            }
        }

        return ans;
    }
};

/*
-------------------------------- INTUITION --------------------------------

1. First count the total number of nodes (n).

2. Every part should have at least:
        size = n / k

3. If n is not perfectly divisible by k, then
        extra = n % k
   The first 'extra' parts get one additional node.

Example:
List = 1 -> 2 -> 3 -> 4 -> 5 -> 6 -> 7
k = 3

n = 7
size = 7 / 3 = 2
extra = 7 % 3 = 1

Part sizes become:
Part 1 = 3 nodes
Part 2 = 2 nodes
Part 3 = 2 nodes

Result:
1 -> 2 -> 3
4 -> 5
6 -> 7

Algorithm:
• Count the nodes.
• For each of the k parts:
    - Save the current node as the head of this part.
    - Determine how many nodes this part should contain.
    - Move to the last node of this part.
    - Break the link.
    - Continue from the next node.

Time Complexity : O(n)
Space Complexity: O(k)   // Only the answer vector
*/