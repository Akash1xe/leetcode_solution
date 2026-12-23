// Last updated: 12/23/2026, 10:59:57 PM
/**
 * // Definition for a _Node.
 * function _Node(val, next, random) {
 *    this.val = val;
 *    this.next = next;
 *    this.random = random;
 * };
 */

/**
 * @param {_Node} head
 * @return {_Node}
 */
var copyRandomList = function(head) {

    let mp=new Map(); //thid will store the copy node of the linkded list with original linkedlist corresponding
    let curr=head;  // current head pointer
    let newHead=null;  // head of new linkedlist(copy linkedlist) is right now set to be null
    let prev=null;  // right now the is null 

    while(curr){  // this loop used to clone the linkedlist and also has map feature 
        let temp= new _Node(curr.val,null,null);  // temp with the first value of head 
        mp.set(curr,temp); // store the original node of the linkedlist with the corresponding value of new linkedList in map

        if(newHead===null){  // if the new head is null means first node 
           newHead=temp;  //  store the newHead to the first node means right now creating the first node which is temp
            prev=temp;   // store the prev to temp ;
        }else{
            prev.next=temp; // pointing to the new node prev=1 ,remp=2  so 1->2 this is what doing connecting
            prev=temp; // and then move prev to the temp so right now prev at 2

        }
        curr=curr.next; //keep moving the curr to treverse
    }

    curr=head;  // hrad of the original linkedlist
    newCurr=newHead;  // head of the copy linkedlist

    while(curr){  // this loop is used to assign the random pointer
        if(curr.random===null){ // if the curr random point to null so newCurr also should point to null so
          newCurr.random=null

        }else{  // asigh the random pointer from the map that we store earlier
           newCurr.random=mp.get(curr.random) ;; // getting the random pointer of the curr from map

        }
        newCurr=newCurr.next;
        curr=curr.next
    }

       return newHead;
    
};

//DRY RUN IN THE CODE 

//ALGO

/*
Algorithm: Copy List with Random Pointer (using a Map)

Input: Head of a linked list where each node has val, next, and random.
Output: Head of a deep-copied linked list.

Steps

Handle empty list

If head is null, return null.

Create a map to store original → copy node mapping

mp = new Map()

First pass – create all nodes & link next pointers

Initialize curr = head, prev = null, newHead = null.

While curr is not null:

Create a new node temp = new Node(curr.val) with next = null and random = null.

Store the mapping: mp.set(curr, temp)

If newHead is null:

Set newHead = temp and prev = temp

Else:

Link prev.next = temp and update prev = temp

Move curr = curr.next

Second pass – set random pointers

Reset curr = head and newCurr = newHead

While curr is not null:

If curr.random is null:

newCurr.random = null

Else:

newCurr.random = mp.get(curr.random) (copy of the random node)

Move both curr = curr.next and newCurr = newCurr.next

Return the copied list head

Return newHead.

Complexities

Time complexity: O(n) (two passes through the list)

Space complexity: O(n) (map to store node mapping)

 */