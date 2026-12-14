// Last updated: 14/12/2026, 15:15:46
class Solution {
public:
    int maxSatisfied(vector<int>& customers, vector<int>& grumpy, int minutes) {
        int n = customers.size();
        int alreadySatisfied = 0;

        // 1. Sum customers who are already satisfied without using the secret technique
        for (int i = 0; i < n; ++i) {
            if (grumpy[i] == 0) {
                alreadySatisfied += customers[i];
            }
        }

        // 2. Use a sliding window of size `minutes` to find the maximum 
        //    additional customers we can satisfy during grumpy minutes
        int currentExtra = 0;
        for (int i = 0; i < minutes; ++i) {
            if (grumpy[i] == 1) {
                currentExtra += customers[i];
            }
        }

        int maxExtra = currentExtra;
        for (int i = minutes; i < n; ++i) {
            if (grumpy[i] == 1) {
                currentExtra += customers[i];
            }
            if (grumpy[i - minutes] == 1) {
                currentExtra -= customers[i - minutes];
            }
            maxExtra = max(maxExtra, currentExtra);
        }

        return alreadySatisfied + maxExtra;
    }
};