class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> mp;
        for (char c : tasks) {
            mp[c]++;
        }

        priority_queue<int, vector<int>, less<int>> pq;
        queue<pair<int, int>> q;

        for (auto [c, i] : mp) {
            pq.push(i);
        }

        int time = 0;
        while (!pq.empty() or !q.empty()) {
            while (!q.empty()) {
                if (time - q.front().second > n) {
                    pq.push(q.front().first);
                    q.pop();
                } else {
                    break;
                }
            }
            if (!pq.empty()) {
                if (pq.top() == 1)
                    pq.pop();
                else {
                    q.push({pq.top() - 1, time});
                    pq.pop();
                }
            }

            time++;
        }

        return time;
    }
};