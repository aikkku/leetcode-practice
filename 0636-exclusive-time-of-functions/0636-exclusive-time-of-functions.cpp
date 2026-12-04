class Solution {
public:
    vector<int> exclusiveTime(int n, vector<string>& logs) {
        vector<int> fun(n, 0);

        stack<tuple<int, int, int>> st;
        // id, startTime, summedTime

        int lastEnd = 0;

        for (const string& log : logs) {
            int colon = 0;
            string funId, funStatus, funTimestamp;
            for (char c : log) {
                if (c == ':')
                    colon++;
                else {
                    if (colon == 0) {
                        funId += c;
                    } else if (colon == 1) {
                        funStatus += c;
                    } else if (colon == 2) {
                        funTimestamp += c;
                    }
                }
            }

            cout << funId << " # " << funStatus << " # " << funTimestamp
                 << endl;

            int funIdInt = stoi(funId), funTimestampInt = stoi(funTimestamp);

            if (funStatus == "start") {
                if (!st.empty())
                    get<2>(st.top()) +=
                        funTimestampInt - max(lastEnd, get<1>(st.top()));
                st.push({funIdInt, funTimestampInt, 0});
            } else {
                if (!st.empty()) {
                    const auto& funTuple = st.top();
                    if (get<0>(funTuple) == funIdInt) {
                        // cout << funIdInt << ' ' << funTimestampInt << '-'
                        //      << max(lastEnd, get<1>(funTuple)) << '+'
                        //      << get<2>(funTuple) << endl;
                        fun[funIdInt] += funTimestampInt -
                                         max(lastEnd, get<1>(funTuple)) +
                                         get<2>(funTuple) + 1;
                        lastEnd = funTimestampInt + 1;
                        st.pop();
                    } else
                        return {};
                } else
                    return {};
            }
        }

        return fun;
    }
};