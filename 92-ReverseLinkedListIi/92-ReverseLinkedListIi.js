// Last updated: 12/23/2026, 11:03:02 PM
var reverseBetween = function(head, left, right) {
    if (!head || left === right) return head;

    // Step 1: Dummy node to simplify edge cases
    let dummy = new ListNode(0);
    dummy.next = head;
    let prev = dummy;

    // Step 2: Move prev to the node before the left-th node
    for (let i = 1; i < left; i++) {
        prev = prev.next;
    }

    // Step 3: Reverse the sublist
    let current = prev.next; // left-th node
    let nextNode = null;

    for (let i = 0; i < right - left; i++) {
        nextNode = current.next;           // node to move
        current.next = nextNode.next;      // skip over nextNode
        nextNode.next = prev.next;         // insert nextNode after prev
        prev.next = nextNode;              // move nextNode to front of sublist
    }

    return dummy.next;
};
