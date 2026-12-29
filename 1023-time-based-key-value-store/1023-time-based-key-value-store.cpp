class TimeMap {
public:
    TimeMap() {}

    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
    }

    string get(string key, int timestamp) {
        const vector<pair<int, string>>& v = mp[key];

        int l = 0, r = v.size() - 1;
        while (l <= r) {
            int mid = l + (r - l) / 2;

            if (v[mid].first > timestamp) {
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }

        return r < 0 ? "" : v[r].second;
    }

private:
    unordered_map<string, vector<pair<int, string>>> mp;
};

/**
 * Your TimeMap object will be instantiated and called as such:
 * TimeMap* obj = new TimeMap();
 * obj->set(key,value,timestamp);
 * string param_2 = obj->get(key,timestamp);
 */