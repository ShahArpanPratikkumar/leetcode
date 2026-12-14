// Last updated: 14/12/2026, 15:16:00
class Solution {
public:
    bool validateStackSequences(vector<int>& pushed, vector<int>& popped) {

        stack<int> st;

        int j = 0;

        for (int i = 0; i < pushed.size(); i++) {

            st.push(pushed[i]);

            while (!st.empty() && st.top() == popped[j]) {
                st.pop();
                j++;
            }
        }

        return st.empty();
    }
};