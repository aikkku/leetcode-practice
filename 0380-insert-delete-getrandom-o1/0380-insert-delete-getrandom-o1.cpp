class RandomizedSet {
public:
    RandomizedSet() {}

    bool insert(int val) {
        if (mp.find(val) == mp.end()) {
            mp[val] = v.size();
            v.push_back(val);

            return true;
        }

        return false;
    }

    bool remove(int val) {
        if (mp.find(val) != mp.end()) {
            int temp = v.back();
            v[mp[val]] = temp;
            mp[temp] = mp[val];
            v.pop_back();
            mp.erase(val);

            return true;
        }

        return false;
    }

    int getRandom() {
        if (v.size())
            return v[rand() % v.size()];
        return 0;
    }

private:
    unordered_map<int, int> mp;
    vector<int> v;
};

/**
 * Your RandomizedSet object will be instantiated and called as such:
 * RandomizedSet* obj = new RandomizedSet();
 * bool param_1 = obj->insert(val);
 * bool param_2 = obj->remove(val);
 * int param_3 = obj->getRandom();
 */