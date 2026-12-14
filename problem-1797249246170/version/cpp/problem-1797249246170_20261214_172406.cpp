// Last updated: 14/12/2026, 17:24:06
1
2class Solution {
3public:
4    vector<int> findErrorNums(vector<int>& nums) {
5        int n = nums.size();
6        int sum = 0, duplicate = 0;
7        vector<int> v(n + 1, 0);
8
9        for (int x : nums) {
10            v[x]++;
11
12            if (v[x] == 2)
13                duplicate = x;
14
15            sum += x;
16        }
17
18        int total = n * (n + 1) / 2;
19        int missing = total - (sum - duplicate);
20
21        return {duplicate, missing};
22    }
23};
24