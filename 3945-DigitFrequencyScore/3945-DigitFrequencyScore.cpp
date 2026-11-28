// Last updated: 28/11/2026, 15:08:21
class Solution {
public:
    int digitFrequencyScore(int n) {
       int sum = 0;
       while(n > 0 ){
        sum += n % 10;
        n /= 10;
       } 
       return sum ;
    }
};