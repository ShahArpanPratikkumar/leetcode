// Last updated: 14/12/2026, 15:15:13
class Solution {
public:
    int minimumSize(vector<int>& nums, int maxOperations) {
        int l = 1, r = *max_element(nums.begin(), nums.end());
        
        while (l < r) {
            int mid = l + (r - l) / 2;
            long long ops = 0;
            
            for (int x : nums) {
                ops += (x - 1) / mid;
            }
            
            if (ops <= maxOperations) {
                r = mid;      // mid works, try a smaller penalty
            } else {
                l = mid + 1;  // mid is too small, need a larger penalty
            }
        }
        
        return l;
    }
};