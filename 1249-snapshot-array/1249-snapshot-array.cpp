class SnapshotArray {
public:
    SnapshotArray(int length) { cur_snap_id = 0; }

    void set(int index, int val) {
        if (snaps[index].size() > 0 and
            snaps[index][snaps[index].size() - 1].first == cur_snap_id) {
            snaps[index][snaps[index].size() - 1].second = val;
        } else {
            snaps[index].push_back({cur_snap_id, val});
        }
    }

    int snap() { return cur_snap_id++; }

    int get(int index, int snap_id) {
        const vector<pair<int, int>>& cur = snaps[index];
        int l = 0, r = (int)cur.size() - 1;

        while (l <= r) {
            int mid = l + (r - l) / 2;
            if (cur[mid].first == snap_id)
                return cur[mid].second;
            else if (cur[mid].first > snap_id)
                r = mid - 1;
            else
                l = mid + 1;
        }

        return r < 0 ? 0 : cur[r].second;
    }

private:
    int cur_snap_id;
    unordered_map<int, vector<pair<int, int>>> snaps;
};

/**
 * Your SnapshotArray object will be instantiated and called as such:
 * SnapshotArray* obj = new SnapshotArray(length);
 * obj->set(index,val);
 * int param_2 = obj->snap();
 * int param_3 = obj->get(index,snap_id);
 */