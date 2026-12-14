// Last updated: 14/12/2026, 17:14:15
1
2class Solution {
3public:
4    double findMaxAverage(vector<int>& nums, int k) {
5        int sum = 0, maxSum;
6
7        for (int i = 0; i < k; i++)
8            sum += nums[i];
9
10        maxSum = sum;
11
12        for (int i = k; i < nums.size(); i++) {
13            sum = sum + nums[i] - nums[i-k];
14            maxSum = max(maxSum, sum);
15        }
16
17        return (double)maxSum / k;
18    }
19};
20