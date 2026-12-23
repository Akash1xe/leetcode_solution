// Last updated: 12/23/2026, 11:01:39 PM
var isBalanced = function(root) {

  function check(node){
    if(node===null) return node;

    const left=check(node.left); // traversing the left of the tree
    if(left===-1) return -1;  // if the left node is alraedy not balanced so we return -1

    const right = check(node.right); // traversing the right of the tree

    if(right===-1)  return -1  ; // if the right node is alraedy not balanced so we return -1

    let absoluteValue = Math.abs(left-right);

    if(absoluteValue>1)return -1;  // if the left-right is gratere that so already not balance

    return Math.max(left,right) + 1;  // return the height of the tree 


  }

    return check(root) !== -1;
};
