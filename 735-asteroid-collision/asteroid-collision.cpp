class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> stk;

        for (int i = 0; i < asteroids.size(); i++) {
            if (asteroids[i] > 0) {
                stk.push(asteroids[i]);
            } else {
                bool alive = true;

                while (!stk.empty() && stk.top() > 0 &&
                       stk.top() < abs(asteroids[i])) {
                    stk.pop();
                }

                if (!stk.empty() && stk.top() > 0) {

                    if (stk.top() == abs(asteroids[i])) {
                        stk.pop();
                    }

                    alive = false;
                }

                if (alive) {
                    stk.push(asteroids[i]);
                }
            }
        }

        vector<int> res(stk.size());
        for (int i = stk.size() - 1; i >= 0; i--) {
            res[i] = stk.top();
            stk.pop();
        }
        return res;
    }
};