// Last updated: 09/12/2026, 17:34:48
1class Solution {
2public:
3    int maximumCandies(vector<int>& candies, long long k) {
4        int left = 1;
5        int right = *max_element(candies.begin(), candies.end());
6        int ans = 0;
7
8        while (left <= right) {
9            int mid = left + (right - left) / 2;
10            long long children = 0;
11
12            for (int c : candies) {
13                children += c / mid;
14            }
15
16            if (children >= k) {
17                ans = mid;
18                left = mid + 1;
19            } else {
20                right = mid - 1;
21            }
22        }
23
24        return ans;
25    }
26};