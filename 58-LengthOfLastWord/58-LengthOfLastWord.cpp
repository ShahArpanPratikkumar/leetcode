// Last updated: 14/12/2026, 15:18:47
class Solution {
public:
    int lengthOfLastWord(string s) {
        int i = s.length() - 1 ;
        int count =  0;
         while( i >= 0 && s[i] == ' '){
            i--;
         }
         while(i>=0 && s[i] != ' '){
            count++;
            i--;

         }

         return count;

    }
};