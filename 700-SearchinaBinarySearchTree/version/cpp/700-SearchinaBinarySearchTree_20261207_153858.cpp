// Last updated: 07/12/2026, 15:38:58
1class Solution {
2public:
3    TreeNode* searchBST(TreeNode* root, int val) {
4        while (root != nullptr && root->val != val) {
5            if (val < root->val) {
6                root = root->left;
7            } else {
8                root = root->right;
9            }
10        }
11        return root;
12    }
13};