// Last updated: 12/23/2026, 11:02:00 PM
var buildTree = function(preorder, inorder) {
    let hasMap = {};
    for (let i = 0; i < inorder.length; i++) {
        hasMap[inorder[i]] = i;
    }

    let preorderIndex = 0;

    function generateTree(left, right) {
        // Base case: no elements to build
        if (left > right) return null;

        const rootVal = preorder[preorderIndex++]; // pick root from preorder
        const root = new TreeNode(rootVal);

        // Build left subtree
        root.left = generateTree(left, hasMap[rootVal] - 1);
        // Build right subtree
        root.right = generateTree(hasMap[rootVal] + 1, right);

        return root;
    }

    return generateTree(0, inorder.length - 1);
};
