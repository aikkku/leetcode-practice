class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        unordered_map<char, int> mp;
        int max_freq = 0, max_count = 0;
        for (char c : tasks) {
            mp[c]++;
            max_freq = max(max_freq, mp[c]);
        }

        for (auto [c, f] : mp) {
            if (max_freq == f)
                max_count++;
        }

        return max((int)tasks.size(), (n + 1) * (max_freq - 1) + max_count);
    }
};