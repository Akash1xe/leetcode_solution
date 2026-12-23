// Last updated: 12/23/2026, 10:51:25 PM
class Solution {
public:
    int findBottomLeftValue(TreeNode* root) {

        int ans = root->val;

        queue<TreeNode*> q;
        q.push(root);

        while (!q.empty()) {

            int size = q.size();   // Store current level size

            for (int i = 0; i < size; i++) {

                TreeNode* node = q.front();
                q.pop();

                if (i == 0)
                    ans = node->val;

                if (node->left)
                    q.push(node->left);

                if (node->right)
                    q.push(node->right);
            }
        }

        return ans;
    }
};