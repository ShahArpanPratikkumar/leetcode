// Last updated: 28/11/2026, 15:09:36
#include <vector>
#include <numeric>
#include <algorithm>

class Solution {
public:
    int longestSubsequence(std::vector<int>& nums) {
        int total_xor = 0;
        bool has_non_zero = false;
        
        for (int x : nums) {
            total_xor ^= x;
            if (x != 0) {
                has_non_zero = true;
            }
        }
        
        if (total_xor != 0) {
            return nums.size();
        }
        
        return has_non_zero ? nums.size() - 1 : 0;
    }
};