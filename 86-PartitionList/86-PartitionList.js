// Last updated: 12/23/2026, 11:03:10 PM
/**
 * Definition for singly-linked list.
 * function ListNode(val, next) {
 *     this.val = (val===undefined ? 0 : val)
 *     this.next = (next===undefined ? null : next)
 * }
 */
/**
 * @param {ListNode} head
 * @param {number} x
 * @return {ListNode}
 */
var partition = function(head, x) {

    let beforeHead=new ListNode(0);  // initial head of the befote
    let afterHead=new ListNode(0);  // initial haed of the after
    let before=beforeHead;  // beforev pointer using for the traversal
    let after=afterHead;  //after pointer using for theb traversal
    let curr=head; // curr for traversal in the linkedlist
     while(curr){  
        if(curr.val<x){  // if curr.val is less than the x so add before the currr variable
            before.next=curr; // pointing the before next to the curr
            before=before.next; // keep moving the before
            
        }else{
           after.next=curr;  // do for theb after same as the before 
           after=after.next;  // keep traversing the after
        }

        curr=curr.next;
     }

     // End after list
    after.next = null;

    // Connect before list with after list
    before.next = afterHead.next;  // this is connecting to the after head but its next

    // Return the merged list head
    return beforeHead.next;
    
};

//DRY RUN IN THE NOTE 

// ALGO 

/*
Input: 1 → 4 → 3 → 2 → 5 → 2, x = 3

Output: 1 → 2 → 2 → 4 → 3 → 5

Why? Because all nodes < 3 (1,2,2) come first, and nodes ≥ 3 (4,3,5) come after, keeping their relative order.

✅ Approach

We use two dummy lists:

before list for nodes < x

after list for nodes ≥ x

We traverse the original list once:

If node.val < x → append to before

Else → append to after

At the end, link before list’s tail to after list’s head.
Make sure after list’s tail points to null.

Return the head of the before list (skipping its dummy node).
 */