// Last updated: 28/11/2026, 15:17:25
class Solution {
public:
    string removeDuplicates(string s) {
        string st;

        for (char ch : s) {
            if (!st.empty() && st.back() == ch) {
                st.pop_back();
            } else {
                st.push_back(ch);
            }
        }

        return st;
    }
};