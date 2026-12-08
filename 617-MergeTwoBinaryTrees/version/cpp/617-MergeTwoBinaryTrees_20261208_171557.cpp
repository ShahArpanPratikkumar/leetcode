// Last updated: 08/12/2026, 17:15:57
1class Solution {
2public:
3    TreeNode* mergeTrees(TreeNode* root1, TreeNode* root2) {
4        if (!root1) return root2;
5        if (!root2) return root1;
6        
7        root1->val += root2->val;
8        root1->left = mergeTrees(root1->left, root2->left);
9        root1->right = mergeTrees(root1->right, root2->right);
10        
11        return root1;
12    }
13};