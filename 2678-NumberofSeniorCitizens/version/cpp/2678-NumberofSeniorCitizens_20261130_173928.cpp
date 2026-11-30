// Last updated: 30/11/2026, 17:39:28
1class Solution {
2public:
3    int countSeniors(vector<string>& s) {
4        int ans = 0;
5        for (const auto& ss : s) {
6            int a1 = ss[11] - '0';
7            int a2 = ss[12] - '0';
8            if ((a1 * 10) + a2 > 60) {
9                ans++;
10            }
11        }
12        return ans;
13    }
14};