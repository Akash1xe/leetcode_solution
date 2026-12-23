// Last updated: 12/23/2026, 11:06:42 PM
/**
 * Definition for singly-linked list.
 * function ListNode(val, next) {
 *     this.val = (val===undefined ? 0 : val)
 *     this.next = (next===undefined ? null : next)
 * }
 */
/**
 * @param {ListNode} head
 * @return {ListNode}
 */
var swapPairs = function(head) {

    if(!head || !head.next) return head;

    let dummy = new ListNode(0,head); // created the dummy node and connected to the head
    let prev=dummy;

    while(prev.next && prev.next.next){
        let first = prev.next;
        let second=prev.next.next;

        first.next=second.next;
        second.next=first // second now point to first

        prev.next=second; // point the prev to the second as a head

        // Move prev to next pair
        prev = first;
    }

return dummy.next;
    
};