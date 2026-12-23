// Last updated: 12/23/2026, 10:56:18 PM
/**
 * Definition for singly-linked list.
 * function ListNode(val, next) {
 *     this.val = (val===undefined ? 0 : val)
 *     this.next = (next===undefined ? null : next)
 * }
 */
/**
 * @param {ListNode} head
 * @return {boolean}
 */
var isPalindrome = function(head) {

    if(!head || !head.next){
        return true;
    }

    let slow=head;
    let fast=head;

    while(fast&&fast.next){  //slow and the fast pointer s
        slow=slow.next;
        fast=fast.next.next;
    };

    let prev=null, curr=slow;

    while(curr){  //reverse the hasf of the linkedlist and the next loop while compare with other half and return true or false ;
        let nextTemp=curr.next;
        curr.next=prev;
        prev=curr;
        curr=nextTemp;
        
    }

    // now prev is head of reversed second half

    let p1=head, p2=prev;
    while(p2){
        if(p1.val!==p2.val) return false;
        p2=p2.next;
        p1=p1.next;
    }

return true;
    
};

//DRY RUN IN THE NOTE 


/*
\U0001f539 Approach (Optimal O(n) time, O(1) space)

Find the middle of the linked list (slow & fast pointer).

Reverse the second half of the list.

Compare first half and reversed second half node-by-node.

(Optional) Restore the list back to original (not required for problem, but good practice).



\U0001f539 How it works with an example

Linked list: 1 -> 2 -> 2 -> 1

Step 1: slow stops at first 2, fast null.

Step 2: reverse second half 2 -> 1 → 1 -> 2.

Step 3: compare:

p1:1 vs p2:1 ✅

p1:2 vs p2:2 ✅
All matched → return true.

 */