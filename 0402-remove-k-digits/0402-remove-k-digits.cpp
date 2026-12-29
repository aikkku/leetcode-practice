class Solution {
public:
    string removeKdigits(string num, int k) {
        stack<char> st;
        string ans = "";
        for (int i = 0; i < num.size(); i++) {
            while (!st.empty() and st.top() > num[i] and k > 0) {
                k--;
                st.pop();
                ans.pop_back();
            }

            if (num[i] != '0') {
                st.push(num[i]);
                ans.push_back(num[i]);
            } else if (ans.size() > 0) {
                ans.push_back(num[i]);
            }
        }

        while (!st.empty() and k > 0) {
            k--;
            st.pop();
            ans.pop_back();
        }

        return ans.empty() ? "0" : ans;
    }
};