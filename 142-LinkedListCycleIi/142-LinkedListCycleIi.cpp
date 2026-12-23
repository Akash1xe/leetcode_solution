// Last updated: 12/23/2026, 10:59:35 PM
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;              // stores the value of the node
 *     ListNode *next;       // pointer to the next node
 *     ListNode(int x) : val(x), next(NULL) {}  // constructor to initialize node
 * };
 */

class Solution {
public:
    ListNode *detectCycle(ListNode *head) {   // function to detect cycle and return starting node
        
        ListNode *slow = head;   // slow pointer starts from head (moves 1 step)
        ListNode *fast = head;   // fast pointer starts from head (moves 2 steps)

        // Loop runs while fast pointer and fast->next are not NULL
        // This ensures we don’t access invalid memory
        while (fast != NULL && fast->next != NULL) {

            slow = slow->next;           // move slow pointer by 1 step
            fast = fast->next->next;     // move fast pointer by 2 steps

            // If slow and fast meet, cycle exists
            if (slow == fast) {

                slow = head;   // move slow pointer back to head

                // Move both pointers one step at a time
                // They will meet at the starting node of cycle
                while (slow != fast) {
                    slow = slow->next;   // move slow by 1
                    fast = fast->next;   // move fast by 1
                }

                return slow;   // return the starting node of cycle
            }
        }

        return NULL;   // if no cycle found, return NULL
    }
};
