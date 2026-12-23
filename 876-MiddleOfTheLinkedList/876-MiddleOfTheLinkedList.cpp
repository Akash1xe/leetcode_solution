// Last updated: 12/23/2026, 10:45:30 PM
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
    ListNode* middleNode(ListNode* head) {

   if (head == NULL || head->next == NULL) {
        return head;
    }

    ListNode* temp = head;
    int count = 0;

    // ✅ Step 1: Count nodes
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }

    // ✅ Step 2: Find middle position
    int mid = count / 2 + 1;

    temp = head;

    // ✅ Step 3: Move to middle node
    while (mid > 1) {
        temp = temp->next;
        mid--;
    }

    return temp;
        
    }
};