// Last updated: 28/11/2026, 15:07:27
1class Solution {
2public:
3    string removeStars(string s) {
4        int j = 0;
5        for(int i = 0 ; i < s.length(); i++ ){
6            if(s[i] == '*'){
7                j--;
8            }else {
9                s[j] = s[i];
10                j++;
11            }
12        }
13            return s.substr(0,j);
14        }
15    
16};