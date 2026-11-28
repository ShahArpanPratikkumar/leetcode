// Last updated: 28/11/2026, 15:17:11
class Solution {
public:
    int balancedStringSplit(string s) {
        int cnt = 0, ans = 0;

        for (char c : s) {
            if (c == 'R')
                cnt++;
            else
                cnt--;

            if (cnt == 0)
                ans++;
        }

        return ans;
    }
};