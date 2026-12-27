class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        map<int, int> mp;
        for (int i = 0; i < intervals.size(); i++) {
            mp[intervals[i][0]] = max(mp[intervals[i][0]], intervals[i][1]);
        }

        vector<vector<int>> ans;
        for (auto [first, second] : mp) {
            if (ans.size() > 0 and ans[ans.size() - 1][1] >= first) {
                ans[ans.size() - 1][1] = max(ans[ans.size() - 1][1], second);
            } else {
                ans.push_back({first, second});
            }
        }

        return ans;
    }
};