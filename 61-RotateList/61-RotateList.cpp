// Last updated: 12/23/2026, 11:04:28 PM
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {

        // Empty list or only one node
        if (head == nullptr || head->next == nullptr)
            return head;

        // Find length and tail
        int n = 1;
        ListNode* tail = head;

        while (tail->next != nullptr) {
            tail = tail->next;
            n++;
        }

        // Rotating n times gives the same list
        k = k % n;

        // No rotation needed
        if (k == 0)
            return head;

        // Make the list circular
        tail->next = head;

        // Find the new tail
        // It is at position n - k - 1
        int steps = n - k;

        ListNode* newTail = head;

        for (int i = 1; i < steps; i++) {
            newTail = newTail->next;
        }

        // Node after newTail is the new head
        ListNode* newHead = newTail->next;

        // Break the circle
        newTail->next = nullptr;

        return newHead;
    }
};