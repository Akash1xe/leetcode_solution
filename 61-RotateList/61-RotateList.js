// Last updated: 12/23/2026, 11:04:35 PM
/**
 * Definition for singly-linked list.
 * function ListNode(val, next) {
 *     this.val = (val===undefined ? 0 : val)
 *     this.next = (next===undefined ? null : next)
 * }
 */
/**
 * @param {ListNode} head
 * @param {number} k
 * @return {ListNode}
 */
var rotateRight = function(head, k) {

if(!head) return head;

let tail =head;
let len=1;
while(tail.next){
    tail=tail.next;
    len++;

}

tail.next=head;//connect the tail to the head make it circle

k=k%len;

if(k!==0){
    for(let i=0;i<len-k;i++){
        tail=tail.next;
    }
}

//new head & braek the 
let newHead=tail.next 
tail.next=null;

return newHead;


};

//DRY RUN IN THE NOTE

//ALGORITH:

/*

1️⃣ Algorithm of the Code

Given a singly linked list and an integer k:

Check for edge case

If head is null (empty list), just return head.

Find the length and last node (tail)

Initialize len = 1, tail = head.

Traverse the list until tail.next == null.

Increment len each time you move forward.

After the loop, tail is at the last node.

Make the list circular

Set tail.next = head.

Adjust k

k = k % len to handle cases where k ≥ len.

If k !== 0:

Move tail forward len - k times.
(This lands you at the new tail.)

Break the circle and return new head

newHead = tail.next (this is the new head after rotation).

tail.next = null (break the circle).

Return newHead.


 */

