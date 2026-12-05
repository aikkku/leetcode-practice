class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        stack<int> st;
        vector<int> ans;

        for (int i = 0; i < asteroids.size(); i++) {
            if (asteroids[i] < 0) {
                while (asteroids[i] != 0 and !st.empty()) {
                    if (st.top() == -asteroids[i]) {
                        st.pop();
                        asteroids[i] = 0;
                    } else if (st.top() > -asteroids[i]) {
                        asteroids[i] = 0;
                    } else {
                        st.pop();
                    }
                }

                if (st.empty() and asteroids[i] < 0) {
                    ans.push_back(asteroids[i]);
                }
            } else {
                st.push(asteroids[i]);
            }
        }

        vector<int> temp;

        while (!st.empty()) {
            temp.push_back(st.top());
            st.pop();
        }

        for (auto i = temp.rbegin(); i < temp.rend(); i++) {
            ans.push_back(*i);
        }

        return ans;
    }
};