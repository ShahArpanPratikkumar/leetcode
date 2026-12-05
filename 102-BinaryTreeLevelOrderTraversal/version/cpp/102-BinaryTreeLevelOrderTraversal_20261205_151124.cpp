// Last updated: 05/12/2026, 15:11:24
1
2class Solution {
3public:
4    vector<vector<int>> levelOrder(TreeNode* root) {
5        vector<vector<int>> ans;
6
7        if (root == NULL)
8            return ans;
9
10        queue<TreeNode*> q;
11        q.push(root);
12
13        while (!q.empty()) {
14            int size = q.size();
15            vector<int> level;
16
17            for (int i = 0; i < size; i++) {
18                TreeNode* node = q.front();
19                q.pop();
20
21                level.push_back(node->val);
22
23                if (node->left != NULL)
24                    q.push(node->left);
25
26                if (node->right != NULL)
27                    q.push(node->right);
28            }
29
30            ans.push_back(level);
31        }
32
33        return ans;
34    }
35};
36