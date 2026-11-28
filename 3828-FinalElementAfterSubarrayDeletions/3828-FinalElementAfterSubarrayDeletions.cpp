// Last updated: 28/11/2026, 15:09:04
class Solution {
public:
    int finalElement(vector<int>& nums) {
        return max(nums.front(), nums.back());
    }
};