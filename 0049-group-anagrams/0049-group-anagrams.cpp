class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        if (strs.size() == 0)
            return vector<vector<string>>();

        unordered_map<string, vector<int>> mp;
        vector<int> count(26, 0);
        for (int i = 0; i < strs.size(); i++) {
            fill(count.begin(), count.end(), 0);
            for (int j = 0; j < strs[i].size(); j++) {
                count[strs[i][j] - 'a']++;
            }

            string key = "";
            for (int j = 0; j < 26; j++) {
                key += "#";
                key += to_string(count[j]);
            }

            // cout<<key<<" "<<strs[i]<<endl;

            mp[key].push_back(i);
        }

        vector<vector<string>> ans;
        vector<string> temp;
        for (auto it = mp.begin(); it != mp.end(); it++) {
            temp.clear();
            for (int i = 0; i < it->second.size(); i++) {
                temp.push_back(strs[it->second[i]]);
            }

            ans.push_back(temp);
        }

        return ans;
    }
};