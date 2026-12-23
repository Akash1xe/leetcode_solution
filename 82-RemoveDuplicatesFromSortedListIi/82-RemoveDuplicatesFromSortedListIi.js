// Last updated: 12/23/2026, 11:03:32 PM
var deleteDuplicates = function(head) {

    let dummy = new ListNode(0)
    dummy.next=head;

    let current =head;
    let prev=dummy;

    while(current){
        if(current.next && current.val===current.next.val){
                while(current.next && current.val===current.next.val){
            current=current.next ; // skip all the duplicate

        }
        prev.next=current.next;  // remove the dupicate poin to the last node of the duplicate number
        }else{
            //move the prev
            prev=prev.next;
        }

        current=current.next; // move the current



    }

    return dummy.next;

};


//DRY RUN IN NOTE


//ALGO


/*
Algorithm: Remove Duplicates Completely from Sorted List (LeetCode 82)

Input: head of a sorted linked list
Output: Head of the list with all duplicates removed completely

Steps:

Create a dummy node:

let dummy = new ListNode(0);
dummy.next = head;


This helps handle cases where the first node(s) are duplicates.

Initialize pointers:

let prev = dummy;
let current = head;


prev → last node before duplicates

current → node we are checking

Iterate through the list:

while (current) {
    if (current.next && current.val === current.next.val) {
        // Skip all nodes with the same value
        while (current.next && current.val === current.next.val) {
            current = current.next;
        }
        // Remove duplicates by linking prev.next to current.next
        prev.next = current.next;
    } else {
        prev = prev.next; // move prev if no duplicate
    }
    current = current.next; // move current forward
}


Return the new head:

return dummy.next;

 */
