// Last updated: 28/11/2026, 16:00:26
1class Solution {
2public:
3    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {
4
5        stack<int> st;
6
7        int j = 0;
8
9        for (int i = 0; i < pushed.size(); i++) {
10
11            st.push(pushed[i]);
12
13            while (!st.empty() && st.top() == popped[j]) {
14                st.pop();
15                j++;
16            }
17        }
18
19        return st.empty();
20    }
21};