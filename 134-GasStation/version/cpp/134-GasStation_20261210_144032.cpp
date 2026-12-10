// Last updated: 10/12/2026, 14:40:32
1class Solution {
2public:
3    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
4        int totalGas = 0;
5        int currentTank = 0;
6        int startIndex = 0;
7
8        for (int i = 0; i < gas.size(); ++i) {
9            int net = gas[i] - cost[i];
10            totalGas += net;
11            currentTank += net;
12
13            // If we run out of gas before reaching station i + 1,
14            // none of the stations from startIndex through i can be a valid start.
15            if (currentTank < 0) {
16                startIndex = i + 1;
17                currentTank = 0;
18            }
19        }
20
21        return (totalGas >= 0) ? startIndex : -1;
22    }
23};