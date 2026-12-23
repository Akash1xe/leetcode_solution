// Last updated: 12/23/2026, 10:59:38 PM
/**
 * Definition for singly-linked list.
 * function ListNode(val, next) {
 *     this.val = (val===undefined ? 0 : val)
 *     this.next = (next===undefined ? null : next)
 * }
 */
/**
 * @param {ListNode} head
 * @return {void} Do not return anything, modify head in-place instead.
 */
var reorderList = function(head) {

    if(!head || !head.next) return;

    let slow=head, fast=head;

    while(fast && fast.next){  // find the middle node safely
        slow=slow.next;
        fast=fast.next.next;
    }
 //now slow at the mid now we can devide the two half

 let prev=null,curr=slow.next; // these two variable are use to reverse the second half
 while(curr){
    let nextTemp=curr.next;
    curr.next=prev;
    prev=curr;
    curr=nextTemp;
 }

 slow.next=null // this is becuase we after reversing the second half now  the slow is last node so point it to the null

 /*first: 1 → 2 → 3
second: 5 → 4 */

 let first=head,second=prev ;  // first is at 1 second is at 5

 while(second){  // loop while second half exists
    let temp1=first.next; // point to 2 at first
    let temp2=second.next; // point to 4 at first

    first.next=second;  // 1 point to 5
    second.next=temp1;  //5 point to 2

    first=temp1; // move first to 2
    second=temp2;  // move second to 4

 }

};



// DRY RUN OF THE SECOND LOOP IN THE NOTE