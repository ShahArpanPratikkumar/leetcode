// Last updated: 14/12/2026, 16:58:02
1
2class Solution {
3public:
4    int maximumProduct(vector<int>& nums) {
5        sort(nums.begin(), nums.end());
6
7        int n = nums.size();
8
9        return max(nums[n-1] * nums[n-2] * nums[n-3],
10                   nums[0] * nums[1] * nums[n-1]);
11    }
12};
13