// Last updated: 28/11/2026, 15:09:45
class Solution {
public:
    vector<int> recoverOrder(vector<int>& order, vector<int>& friends) {
        vector<int> ans;

        for (int x : order){
            for (int f : friends){
                if( x == f){
                    ans.push_back(x);
                }
            }

        }
        return ans ;
    }
};