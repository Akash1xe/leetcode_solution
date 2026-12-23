// Last updated: 12/23/2026, 10:57:34 PM
var reverseList = function(head) {
    let current = head;
    let prev = null;

    while (current !== null) {
        let nextNode = current.next; // store next node
        current.next = prev;         // reverse the link here
        prev = current;              // move prev
        current = nextNode;          // move current
    }

    return prev; // new head
};
