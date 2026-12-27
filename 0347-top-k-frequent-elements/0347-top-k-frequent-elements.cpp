class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;

        for (int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }

        auto cmp = [](const pair<int, int>& a, const pair<int, int>& b) {
            return a.second < b.second;
        };

        priority_queue<pair<int, int>, vector<pair<int, int>>, decltype(cmp)>
            pq(cmp);

        for (auto [num, count] : mp) {
            pq.push({num, count});
        }

        vector<int> ans;
        while (k--) {
            ans.push_back(pq.top().first);
            pq.pop();
        }

        return ans;
    }
};