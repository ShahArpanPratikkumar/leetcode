// Last updated: 08/12/2026, 17:41:30
1class Solution {
2public:
3    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
4        int n = customers.size();
5        int alreadySatisfied = 0;
6
7        // 1. Sum customers who are already satisfied without using the secret technique
8        for (int i = 0; i < n; ++i) {
9            if (grumpy[i] == 0) {
10                alreadySatisfied += customers[i];
11            }
12        }
13
14        // 2. Use a sliding window of size `minutes` to find the maximum 
15        //    additional customers we can satisfy during grumpy minutes
16        int currentExtra = 0;
17        for (int i = 0; i < minutes; ++i) {
18            if (grumpy[i] == 1) {
19                currentExtra += customers[i];
20            }
21        }
22
23        int maxExtra = currentExtra;
24        for (int i = minutes; i < n; ++i) {
25            if (grumpy[i] == 1) {
26                currentExtra += customers[i];
27            }
28            if (grumpy[i - minutes] == 1) {
29                currentExtra -= customers[i - minutes];
30            }
31            maxExtra = max(maxExtra, currentExtra);
32        }
33
34        return alreadySatisfied + maxExtra;
35    }
36};