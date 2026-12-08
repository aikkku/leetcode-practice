class TimeMap {
public:
    TimeMap() {}

    void set(string key, string value, int timestamp) {
        mp[key].push_back({value, timestamp});
    }

    string get(string key, int timestamp) {
        vector<pair<string, int>>& v = mp[key];

        int l = 0, r = v.size() - 1, mid = -1;
        int ans = -1;
        while (l <= r) {
            mid = (r - l) / 2 + l;

            if (v[mid].second <= timestamp) {
                ans = mid;
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }

        return ans == -1 ? "" : v[ans].first;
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