class Solution {
public:
    bool helper(unordered_map<int, vector<int>>& mp,
                unordered_map<int, bool>& visited, int source,
                int destination) {
        if (source == destination)
            return true;
        if (visited[source])
            return false;

        visited[source] = true;

        for (int i = 0; i < mp[source].size(); i++) {
            if (helper(mp, visited, mp[source][i], destination))
                return true;
        }

        return false;
    }

    bool validPath(int n, vector<vector<int>>& edges, int source,
                   int destination) {
        unordered_map<int, vector<int>> mp;
        for (int i = 0; i < edges.size(); i++) {
            mp[edges[i][0]].push_back(edges[i][1]);
            mp[edges[i][1]].push_back(edges[i][0]);
        }
        unordered_map<int, bool> visited;
        return helper(mp, visited, source, destination);
    }
};