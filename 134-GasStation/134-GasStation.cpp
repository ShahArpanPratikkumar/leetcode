// Last updated: 14/12/2026, 15:18:13
class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int totalGas = 0;
        int currentTank = 0;
        int startIndex = 0;

        for (int i = 0; i < gas.size(); ++i) {
            int net = gas[i] - cost[i];
            totalGas += net;
            currentTank += net;

            // If we run out of gas before reaching station i + 1,
            // none of the stations from startIndex through i can be a valid start.
            if (currentTank < 0) {
                startIndex = i + 1;
                currentTank = 0;
            }
        }

        return (totalGas >= 0) ? startIndex : -1;
    }
};