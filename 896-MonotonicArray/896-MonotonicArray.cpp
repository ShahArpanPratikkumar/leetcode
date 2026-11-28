// Last updated: 28/11/2026, 15:18:07
class Solution {
public:
    bool isMonotonic(vector<int>& nums) {
        bool isIncreasing = true;
        bool isDecreasing = true;

        for (int i = 0; i < nums.size() - 1; i++) {
            if (nums[i] < nums[i + 1]) {
                isDecreasing = false;
            }
            if (nums[i] > nums[i + 1]) {
                isIncreasing = false;
            }
        }

        return isIncreasing || isDecreasing;
    }
};