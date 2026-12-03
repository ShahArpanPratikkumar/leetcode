// Last updated: 03/12/2026, 13:41:09
1class Solution {
2public:
3    string makeGood(string s) {
4        bool changed = true;
5        
6        while (changed) {
7            changed = false;
8            for (int i = 0; i + 1 < s.length(); i++) {
9                if (s[i] != s[i + 1] && tolower(s[i]) == tolower(s[i + 1])) {
10                    s.erase(i, 2); 
11                    changed = true;
12                    break;         
13                }
14            }
15        }
16        
17        return s;
18    }
19};