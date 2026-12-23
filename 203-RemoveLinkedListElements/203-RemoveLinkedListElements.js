// Last updated: 12/23/2026, 10:57:48 PM
/**
 * Definition for singly-linked list.
 * function ListNode(val, next) {
 *     this.val = (val===undefined ? 0 : val)
 *     this.next = (next===undefined ? null : next)
 * }
 */
/**
 * @param {ListNode} head
 * @param {number} val
 * @return {ListNode}
 */
var removeElements = function(head, val) {


    while(head!==null && head.val===val){  // this will solve the problem if the head itsel has the value remove it and keep doing
        head=head.next;
    }

    let temp= head;  // pointig the temp to the hrad 
    while(temp!==null && temp.next!==null){  // while the temp not null and the temp.next not null
        if(temp.next.val===val){  // this is becase  is written in the dry run
            temp.next=temp.next.next;  // remove the element from the linkedlist
        }else{
            temp=temp.next;  // keep traversing 
        }
    }

    return head;  //return the head

    
};


//DRY RUN OR INSTITUTION

/*
ut you can’t delete the current node itself easily unless you have a pointer to the previous node.
You only have temp, not prev.




 */