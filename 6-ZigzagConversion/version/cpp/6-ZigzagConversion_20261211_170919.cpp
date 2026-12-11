// Last updated: 11/12/2026, 17:09:19
1// class Solution {
2// public:
3//     string convert(string s, int numRows) {
4//         if (numRows == 1) return s;
5
6//         vector<string> v(numRows);
7//         int row = 0;
8//         bool down = true;
9
10//         for (char ch : s) {
11//             v[row] += ch;
12
13//             if (row == 0)
14//                 down = true;
15//             else if (row == numRows - 1)
16//                 down = false;
17
18//             if (down)
19//                 row++;
20//             else
21//                 row--;
22//         }
23
24//         string ans = "";
25//         for (string str : v)
26//             ans += str;
27
28//         return ans;
29//     }
30// };
31
32class Solution {
33    public:
34    string convert(string s, int numRows){
35        if (numRows == 1)
36        return s;
37
38        vector<string> rows(numRows);
39        int row = 0;
40        int step = 1;
41
42        for(char c : s ){
43            rows[row] += c;
44
45            if(row == 0){
46                step = 1 ;
47            }else if (row == numRows - 1){
48                step = -1;
49            }
50
51            row += step;
52        }
53        string ans = "";
54        for (string r : rows){
55            ans += r;
56        }
57        return ans;
58    }
59};