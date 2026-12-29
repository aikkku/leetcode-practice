class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<pair<int, int>> st;
        vector<int> ans;
        int temp;

        for (int i = temperatures.size() - 1; i > -1; i--) {
            temp = -1;

            while (!st.empty() and temp == -1) {
                if (st.top().first > temperatures[i]) {
                    temp = st.top().second - i;
                } else {
                    st.pop();
                }
            }

            ans.push_back(temp == -1 ? 0 : temp);
            st.push({temperatures[i], i});
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};