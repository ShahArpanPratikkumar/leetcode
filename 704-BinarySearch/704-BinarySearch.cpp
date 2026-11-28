// Last updated: 28/11/2026, 15:18:25
class Solution {
public:
    int search(vector<int>& nums, int target) {
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] == target) {
                return i;
            }
        }    
            return -1;
    }   
};