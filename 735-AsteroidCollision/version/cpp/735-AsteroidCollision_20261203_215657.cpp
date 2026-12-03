// Last updated: 03/12/2026, 21:56:57
1class Solution {
2public:
3    vector<int> asteroidCollision(vector<int>& asteroids) {
4        vector<int> stack;
5
6        for (int ast : asteroids) {
7            bool alive = true;
8
9            while (alive && !stack.empty() && stack.back() > 0 && ast < 0) {
10                if (stack.back() < -ast) {
11                    // Top right-moving asteroid is smaller and explodes
12                    stack.pop_back();
13                } else if (stack.back() == -ast) {
14                    // Both asteroids are equal in size and explode
15                    stack.pop_back();
16                    alive = false;
17                } else {
18                    // Incoming left-moving asteroid is smaller and explodes
19                    alive = false;
20                }
21            }
22
23            if (alive) {
24                stack.push_back(ast);
25            }
26        }
27
28        return stack;
29    }
30};