// Last updated: 14/12/2026, 15:16:23
class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> stack;

        for (int ast : asteroids) {
            bool alive = true;

            while (alive && !stack.empty() && stack.back() > 0 && ast < 0) {
                if (stack.back() < -ast) {
                    // Top right-moving asteroid is smaller and explodes
                    stack.pop_back();
                } else if (stack.back() == -ast) {
                    // Both asteroids are equal in size and explode
                    stack.pop_back();
                    alive = false;
                } else {
                    // Incoming left-moving asteroid is smaller and explodes
                    alive = false;
                }
            }

            if (alive) {
                stack.push_back(ast);
            }
        }

        return stack;
    }
};