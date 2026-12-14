// Last updated: 14/12/2026, 15:15:23
class Solution {
public:
    string makeGood(string s) {
        bool changed = true;
        
        while (changed) {
            changed = false;
            for (int i = 0; i + 1 < s.length(); i++) {
                if (s[i] != s[i + 1] && tolower(s[i]) == tolower(s[i + 1])) {
                    s.erase(i, 2); 
                    changed = true;
                    break;         
                }
            }
        }
        
        return s;
    }
};