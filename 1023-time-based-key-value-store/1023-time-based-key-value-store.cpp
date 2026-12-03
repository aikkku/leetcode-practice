class TimeMap {
public:
    TimeMap() {}

    void set(string key, string value, int timestamp) {
        mp[key].push_back({value, timestamp});
        // sort(mp[key].begin(), mp[key].end(),
        //      [](const pair<string, int>& a, const pair<string, int>& b) {
        //          return a.second < b.second;
        //      });
    }

    string get(string key, int timestamp) {
        vector<pair<string, int>>& v = mp[key];

        int l = 0, r = v.size(), mid = -1;
        while (l < r) {
            mid = (r - l) / 2 + l;

            if (v[mid].second <= timestamp) {
                l = mid + 1;
            } else {
                r = mid;
            }
        }

        return l == 0 ? "" : v[l - 1].first;
    }

private:
    unordered_map<string, vector<pair<string, int>>> mp;
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */