// Last updated: 30/11/2026, 17:23:18
1class Solution {
2public:
3    vector<int> replaceElements(vector<int>& arr) {
4        int n =  arr.size();
5          int largest = arr[n - 1] ;
6
7          for(int i = n  - 2 ; i >= 0 ; i--){
8            int temp = largest;
9            if ( arr[i] > largest ){
10                largest = arr[i];
11            }
12            arr[i]= temp;
13          }
14
15          arr[n - 1] = -1;
16
17         return arr; 
18
19    }
20};