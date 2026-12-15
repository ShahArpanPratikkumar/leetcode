// Last updated: 15/12/2026, 15:38:07
1class Solution {
2public:
3    void addEdges(vector<list<int>>& g, int x, int y) {
4        g[x].push_back(y);
5        g[y].push_back(x);
6    }
7
8    bool bfsTraversal(vector<list<int>> g, int source, int destination) {
9        vector<bool> arr(g.size(), false);
10
11        queue<int> q;
12        q.push(source);
13        arr[source] = true;
14
15        while (!q.empty()) {
16            int currNode = q.front();
17            q.pop();
18
19            if(currNode == destination){
20                return true;
21            }
22
23            for (int n : g[currNode]) {
24                if (!arr[n]) {
25                    arr[n] = true;
26                    q.push(n);
27                }
28            }
29        }
30        return false;
31    }
32
33    bool validPath(int n, vector<vector<int>>& edges, int source,
34                   int destination) {
35        vector<list<int>> g(n);
36
37        for (int i = 0; i < edges.size(); i++) {
38            int x = edges[i][0];
39            int y = edges[i][1];
40            addEdges(g, x, y);
41        }
42
43        return bfsTraversal(g, source, destination);
44    }
45};