// Last updated: 12/23/2026, 11:03:28 PM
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
var deleteDuplicates = function(head) {

    let current =head   // current pointing to the head

    while(current && current.next!==null){  // traversing the linkedlis
        if(current.val===current.next.val){  // if equl then
            current.next=current.next.next;// then the next of current equal to next of next

        }else{
            current=current.next;  // moving the current
        }

    }
    return head;  // return the head
};