// Last updated: 07/12/2026, 16:31:22
1class Solution {
2    TreeNode* prev = nullptr;
3public:
4    bool isValidBST(TreeNode* root) {
5        if (!root) return true;
6        
7        if (!isValidBST(root->left)) return false;
8        
9        if (prev && root->val <= prev->val) return false;
10        prev = root;
11        
12        return isValidBST(root->right);
13    }
14};