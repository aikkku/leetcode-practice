class Solution {
public:
    unordered_map<string, string> par_;
    unordered_map<string, int> rank_;
    unordered_map<string, vector<string>> linked_;
    unordered_map<string, string> emailToName_;

    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        for (int i = 0; i < accounts.size(); i++) {

            if (par_.find(accounts[i][1]) == par_.end()) {
                par_[accounts[i][1]] = accounts[i][1];
                rank_[accounts[i][1]] = 0;
                linked_[accounts[i][1]].push_back(accounts[i][1]);
                emailToName_[accounts[i][1]] = accounts[i][0];
            }

            if (accounts[i].size() > 2) {
                for (int j = 2; j < accounts[i].size(); j++) {
                    if (par_.find(accounts[i][j]) == par_.end()) {
                        par_[accounts[i][j]] = accounts[i][j];
                        rank_[accounts[i][j]] = 0;
                        linked_[accounts[i][j]].push_back(accounts[i][j]);
                        emailToName_[accounts[i][j]] = accounts[i][0];
                    }
                    fUnion(accounts[i][1], accounts[i][j]);
                }
            }
        }

        vector<vector<string>> ans;
        for (auto it = linked_.begin(); it != linked_.end(); it++) {
            vector<string> temp;
            temp.push_back(emailToName_[it->second[0]]);
            sort(it->second.begin(), it->second.end());
            temp.insert(temp.end(), it->second.begin(), it->second.end());
            ans.push_back(temp);
        }

        return ans;
    }

    string find(string a) {
        if (a != par_[a]) {
            par_[a] = find(par_[a]);
        }

        return par_[a];
    }

    bool fUnion(string a, string b) {
        string p1 = find(a), p2 = find(b);

        if (p1 == p2)
            return false;

        if (rank_[p1] > rank_[p2]) {
            par_[p2] = p1;
            linked_[p1].insert(linked_[p1].end(), linked_[p2].begin(),
                               linked_[p2].end());
            linked_.erase(p2);
        } else if (rank_[p1] < rank_[p2]) {
            par_[p1] = p2;
            linked_[p2].insert(linked_[p2].end(), linked_[p1].begin(),
                               linked_[p1].end());
            linked_.erase(p1);
        } else {
            par_[p2] = p1;
            rank_[p1]++;
            linked_[p1].insert(linked_[p1].end(), linked_[p2].begin(),
                               linked_[p2].end());
            linked_.erase(p2);
        }

        return true;
    }
};