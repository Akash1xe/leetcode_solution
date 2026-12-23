// Last updated: 12/23/2026, 10:58:33 PM
/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class BSTIterator {
private:
    // Stack to store nodes for inorder traversal
    stack<TreeNode*> myStack;

public:
    // Constructor: initializes the iterator
    BSTIterator(TreeNode* root) {
        // Push all left nodes starting from root
        pushAll(root);
    }
    
    // Returns the next smallest element
    int next() {

        // Get the top node from stack (current smallest)
        TreeNode* temp = myStack.top();

        // Remove the node from stack
        myStack.pop();

        // If the node has a right child,
        // push all its left children into the stack
        pushAll(temp->right);

        // Return the value of the node
        return temp->val;
    }
    
    // Checks if there is a next element
    bool hasNext() {

        // If stack is not empty, next element exists
        return !myStack.empty();
    }

private:
    // Push all left children of a node into the stack
    void pushAll(TreeNode* node) {

        // Traverse till the leftmost node
        while (node != NULL) {

            // Push current node to stack
            myStack.push(node);

            // Move to left child
            node = node->left;
        }
    }
};


/**
 * Your BSTIterator object will be instantiated and called as such:
 * BSTIterator* obj = new BSTIterator(root);
 * int param_1 = obj->next();
 * bool param_2 = obj->hasNext();
 */