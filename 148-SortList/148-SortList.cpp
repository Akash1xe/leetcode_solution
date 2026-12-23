// Last updated: 12/23/2026, 10:59:18 PM
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;                    // stores node value
 *     ListNode *next;             // pointer to next node
 *     ListNode() : val(0), next(nullptr) {}              // default constructor
 *     ListNode(int x) : val(x), next(nullptr) {}         // constructor with value
 *     ListNode(int x, ListNode *next) : val(x), next(next) {} // constructor with value + next
 * };
 */

class Solution {
public:
    
    // Function to merge two already sorted linked lists
    ListNode* mergeTwoSortedLinkedLists(ListNode* list1, ListNode* list2) {
        
        // Create a dummy node (helps avoid special cases for head)
        ListNode* dummyNode = new ListNode(-1);
        
        // temp pointer used to build the new merged list
        ListNode* temp = dummyNode;

        // Traverse both lists until one becomes NULL
        while (list1 != nullptr && list2 != nullptr) {
            
            // Compare values of current nodes
            if (list1->val <= list2->val) {
                
                temp->next = list1;      // attach smaller node (list1)
                list1 = list1->next;     // move list1 forward
                
            } else {
                
                temp->next = list2;      // attach smaller node (list2)
                list2 = list2->next;     // move list2 forward
            }
            
            temp = temp->next;  // move temp forward to continue building list
        }

        // If list1 still has nodes left, attach them
        if (list1 != nullptr) {
            temp->next = list1;
        } 
        // Otherwise attach remaining nodes of list2
        else {
            temp->next = list2;
        }

        // Return the merged list (skip dummy node)
        return dummyNode->next;
    }


   // Function to find middle of linked list
   ListNode* findMiddle(ListNode* head) {
    
    ListNode* fast = head->next;   // fast pointer starts one step ahead
    ListNode* slow = head;         // slow pointer starts at head

    // Move fast 2 steps and slow 1 step
    while (fast != nullptr && fast->next != nullptr) {
         
         slow = slow->next;         // slow moves 1 step
         fast = fast->next->next;   // fast moves 2 steps
    }
     
     // slow will be at middle node
     return slow;
   }
    

    // Main function to sort linked list using Merge Sort
    ListNode* sortList(ListNode* head) {
        
        // Base case: if list is empty or has only 1 node
        if (head == nullptr || head->next == nullptr) {
            return head;   // already sorted
        }

        // Find middle node
        ListNode* middle = findMiddle(head);

        // Split the list into two halves
        ListNode* left = middle->next;  // second half starts after middle
        middle->next = nullptr;         // break the list into two halves
        ListNode* right = head;         // first half starts at head

        // Recursively sort both halves
        left = sortList(left);
        right = sortList(right);

        // Merge the two sorted halves
        return mergeTwoSortedLinkedLists(left, right);
    }
};
