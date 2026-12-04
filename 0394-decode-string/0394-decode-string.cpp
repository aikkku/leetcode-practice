class Solution {
public:
    string buildString(int n, string s) {
        string ans = "";

        while (n--) {
            ans += s;
        }

        return ans;
    }

    string decodeString(string s) {
        string ans = "", parseTemp = "";
        stack<pair<int, string>> st;

        st.push({1, ""});

        string parseNumber = "";
        int parseNumberInt = 0;

        for (int i = 0; i < s.size(); i++) {
            if (s[i] != ']') {
                if (isdigit(s[i])) {
                    parseNumber += s[i];
                } else {
                    if (s[i] == '[') {
                        if (parseNumber.empty())
                            parseNumberInt = 1;
                        else {
                            parseNumberInt = stoi(parseNumber);
                            parseNumber = "";
                        }

                        st.push({parseNumberInt, ""});
                    } else {
                        st.top().second += s[i];
                    }
                }
            } else {
                string temp = buildString(st.top().first, st.top().second);
                st.pop();
                st.top().second += temp;
                parseTemp = "";
            }
        }

        return st.size() == 1 ? st.top().second : "";
    }
};