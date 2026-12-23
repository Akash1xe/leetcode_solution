// Last updated: 12/23/2026, 11:02:54 PM
class Solution {
public:
    ListNode* reverseBetween(ListNode* head, int left, int right) {

        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* prev = dummy;

        // Step 1: Move prev to the node before left
        for (int i = 1; i < left; i++) {
            prev = prev->next;
        }

        // Step 2: Start reversing
        ListNode* current = prev->next;

        // Step 3: Reverse the required portion
        for (int i = 0; i < right - left; i++) {

            ListNode* nextNode = current->next;

            current->next = nextNode->next;

            nextNode->next = prev->next;

            prev->next = nextNode;
        }

        return dummy->next;
    }
};
