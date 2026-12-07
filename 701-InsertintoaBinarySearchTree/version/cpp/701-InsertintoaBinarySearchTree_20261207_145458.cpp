// Last updated: 07/12/2026, 14:54:58
1class Solution {
2public:
3    TreeNode* insertIntoBST(TreeNode* root, int val) {
4        if (!root) {
5            return new TreeNode(val);
6        }
7        
8        if (val < root->val) {
9            root->left = insertIntoBST(root->left, val);
10        } else {
11            root->right = insertIntoBST(root->right, val);
12        }
13        
14        return root;
15    }
16};