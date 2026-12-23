// Last updated: 12/23/2026, 10:58:59 PM
/**
 * Definition for singly-linked list.
 * function ListNode(val) {
 *     this.val = val;
 *     this.next = null;
 * }
 */

/**
 * @param {ListNode} headA
 * @param {ListNode} headB
 * @return {ListNode}
 */
var getIntersectionNode = function(headA, headB) {

    let pA=headA;
    let pB=headB;

    while(pA!==pB){
        pA=pA?pA.next:headB;  // // when pA reaches the end of list A, jump to headB
        pB=pB?pB.next:headA;  // when pB reaches the end of list B, jump to headA
    }
  // when loop ends, either both are null (no intersection)
    // or both point to the same intersection node
    return pA
    
};


//DRY RUN OR ALGO OR LOGIC ON THE NOTE

// this is the ssimple algo where we are trying to equel the length if the length are get equal so at that time while traversing 
// if there a connected node the will meet a same time 