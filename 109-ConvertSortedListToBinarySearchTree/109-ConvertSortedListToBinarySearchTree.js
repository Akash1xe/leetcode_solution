// Last updated: 12/23/2026, 11:01:41 PM
/**
 * Definition for singly-linked list.
 * function ListNode(val, next) {
 *     this.val = (val===undefined ? 0 : val)
 *     this.next = (next===undefined ? null : next)
 * }
 */
/**
 * Definition for a binary tree node.
 * function TreeNode(val, left, right) {
 *     this.val = (val===undefined ? 0 : val)
 *     this.left = (left===undefined ? null : left)
 *     this.right = (right===undefined ? null : right)
 * }
 */
/**
 * @param {ListNode} head
 * @return {TreeNode}
 */
var sortedListToBST = function(head) {
    if(!head) return null;
    if(!head.next) return  new TreeNode(head.val);


    let slow=head;
    let fast=head;
    let prev=null

    while(fast&&fast.next){  // in this slow and fast pointer approch slow should now point to mid node will be root
        prev=slow
        slow=slow.next;
        fast=fast.next.next
    }
    
    let node= new TreeNode(slow.val); // this is the head
   
   if(prev)  prev.next=null ; // disconnect left half from mid

   node.left=sortedListToBST(node===slow?null:head);
   node.right=sortedListToBST(slow.next);

   return node;
};


// we jus do the main line dry run bexue other part are easy

