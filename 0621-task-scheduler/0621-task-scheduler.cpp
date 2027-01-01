#include <queue>
class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> mp;
        for (int i = 0; i < tasks.size(); i++) {
            mp[tasks[i]]++;
        }

        auto cmp = [](const tuple<char, int, int>& a,
                      const tuple<char, int, int>& b) {
            return get<2>(a) < get<2>(b);
        };

        priority_queue<tuple<char, int, int>, vector<tuple<char, int, int>>,
                       decltype(cmp)>
            pq(cmp);

        for (auto [c, i] : mp) {
            pq.push({c, -1000, i});
        }

        int ans = 0;
        while (!pq.empty()) {
            vector<tuple<char, int, int>> blocked;

            while (!pq.empty() && ans - get<1>(pq.top()) <= n) {
                blocked.push_back(pq.top());
                pq.pop();
            }

            if (!pq.empty()) {
                tuple<char, int, int> t = pq.top();
                pq.pop();
                get<1>(t) = ans;
                get<2>(t)--;
                if (get<2>(t) > 0) {
                    pq.push(t);
                }
            }

            for (auto& t : blocked) {
                pq.push(t);
            }

            ans++;
        }

        return ans;
    }
};