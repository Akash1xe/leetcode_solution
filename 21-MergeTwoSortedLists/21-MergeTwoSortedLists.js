// Last updated: 12/23/2026, 11:06:50 PM
/**
 * Definition for singly-linked list.
 * function ListNode(val, next) {
 *     this.val = (val===undefined ? 0 : val)
 *     this.next = (next===undefined ? null : next)
 * }
 */
/**
 * @param {ListNode} list1
 * @param {ListNode} list2
 * @return {ListNode}
 */
var mergeTwoLists = function(list1, list2) {

    let dummy= new ListNode(0);  //initilizing the linkedlist withh first value 0
    let current = dummy;  // pointing the current tto the dummy
      
      while(list1!==null && list2!==null ){  // jab tak list && list2 empty nahi hai
        if(list1.val<list2.val){  // agar list1 chota hai to 
             current.next=list1;  // current ke next me list 1 ko attach kar denge 
             list1=list1.next;  // list ko aage move karenge
        }else{  //agar list 2 bara hai
               current.next=list2;  
             list2=list2.next;
        }

        current=current.next;  // current to aage move karenge
      }
    if(list1!==null)current.next=list1;  // The main while loop only runs while both lists have nodes:But the other list might still have some nodes left (already sorted).This code attaches the remaining part directly.
    if(list2!==null)current.next=list2;

    return dummy.next;
};


//Dry run on the note 