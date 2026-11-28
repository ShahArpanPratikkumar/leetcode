// Last updated: 28/11/2026, 15:15:36
class Solution {
public:
    bool squareIsWhite(string coordinates) {
     int col = coordinates[0] - 'a' + 1;
     int row = coordinates[1] - 0;

     return (col + row) % 2 == 1 ;  

    }
};