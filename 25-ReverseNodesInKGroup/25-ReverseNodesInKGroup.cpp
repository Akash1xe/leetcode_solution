// Last updated: 12/23/2026, 11:06:31 PM
class Solution {
public:

    // Function to reverse a linked list
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = NULL;        // prev will store previous node (initially NULL)
        ListNode* curr = head;        // curr starts from head

        while (curr != NULL) {        // loop until end of list
            ListNode* next = curr->next; // store next node before breaking link

            curr->next = prev;        // reverse the link (point current to previous)

            prev = curr;              // move prev forward (prev becomes current)
            curr = next;              // move curr forward (to next node)
        }

        return prev;                  // prev becomes new head after reversal
    }

    // Function to get the kth node from current position
    ListNode* getKthNode(ListNode* temp, int k) {

        while (temp != NULL && k > 1) { // move forward k-1 times
            temp = temp->next;          // go to next node
            k--;                        // decrease k
        }

        return temp;                    // return kth node (or NULL if not enough nodes)
    }

    ListNode* reverseKGroup(ListNode* head, int k) {

        ListNode* temp = head;          // pointer to traverse list
        ListNode* prevLast = NULL;      // stores last node of previous reversed group

        while (temp != NULL) {         // loop until list ends

            // Step 1: Find kth node from current position
            ListNode* kThNode = getKthNode(temp, k);

            // Step 2: If less than k nodes left, do not reverse
            if (kThNode == NULL) {
                if (prevLast != NULL)  // if previous group exists
                    prevLast->next = temp; // connect remaining nodes as it is
                break;                 // exit loop
            }

            // Step 3: Store next group starting point
            ListNode* nextNode = kThNode->next;

            kThNode->next = NULL;      // break the list at kth node

            // Step 4: Reverse current group
            ListNode* newHead = reverseList(temp);

            // Step 5: Connect reversed group with previous part
            if (temp == head) {       // if first group
                head = newHead;       // update head to new head
            } else {
                prevLast->next = newHead; // connect previous group to new head
            }

            // Step 6: Update prevLast to last node of current group
            prevLast = temp;          // temp becomes last after reversal

            // Step 7: Move temp to next group
            temp = nextNode;
        }

        return head;                  // return final modified list
    }
};