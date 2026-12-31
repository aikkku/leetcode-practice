class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, vector<int>> nodes;

        for (int i = 0; i < edges.size(); i++) {
            nodes[edges[i][0]].push_back(edges[i][1]);
            nodes[edges[i][1]].push_back(edges[i][0]);
        }

        for (auto it = nodes.begin(); it != nodes.end(); it++) {
            if (it->second.size() == nodes.size() - 1)
                return it->first;
        }

        return -1;
    }
};