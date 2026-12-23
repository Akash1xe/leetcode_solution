// Last updated: 12/23/2026, 11:07:58 PM
/**
 * Definition for singly-linked list.
 * function ListNode(val, next) {
 *     this.val = (val===undefined ? 0 : val)
 *     this.next = (next===undefined ? null : next)
 * }
 */
/**
 * @param {ListNode} l1
 * @param {ListNode} l2
 * @return {ListNode}
 */
/**
 * Definition for singly-linked list.
 * function ListNode(val, next) {
 *     this.val = (val===undefined ? 0 : val)
 *     this.next = (next===undefined ? null : next)
 * }
 */
/**
 * @param {ListNode} l1
 * @param {ListNode} l2
 * @return {ListNode}
 */
var addTwoNumbers = function(l1, l2) {
    let dummy = new ListNode(0);  // initilizing the linked list with value 0
    let current = dummy;  // current point to dummy
    let carry = 0;  // carry

    while (l1 !== null || l2 !== null || carry > 0) {
        let val1 = (l1 !== null) ? l1.val : 0;  // agar l1 null nahi hai then l1 kaa val lenge
        let val2 = (l2 !== null) ? l2.val : 0; // agar l2 null nahi hai then l2 kaa val lenge

        let sum = val1 + val2 + carry;  // total sum
        carry = Math.floor(sum / 10);  // passsing the carry to the next sum

        current.next = new ListNode(sum % 10);  // less than 10 
        current = current.next;  // moving the current pointer pointer

        if (l1 !== null) l1 = l1.next;  // moving the l1 linkedlist
        if (l2 !== null) l2 = l2.next;
    }

    return dummy.next;  // return dummy.next becuse we dont want to add initial value of dummy zero to the linkedlist
};


//DRY RUN ON THE NOTE