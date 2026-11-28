// Last updated: 28/11/2026, 15:15:28
class Solution {
public:
    bool checkIfPangram(string sentence) {
        unordered_set<char> st;

        for (char ch : sentence) {
            st.insert(ch);
        }

        return st.size() == 26;
    }
};