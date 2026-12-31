class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int ans = 0;

        queue<pair<int, int>> q;

        vector<pair<int, int>> dir = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};

        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == 2) {
                    q.push({i, j});
                }
            }
        }
        while (!q.empty()) {

            int tempSize = q.size();
            for (int count = 0; count < tempSize; count++) {
                int i = q.front().first, j = q.front().second;
                for (auto [a, b] : dir) {
                    if (i + a > -1 and i + a < grid.size() and j + b > -1 and
                        j + b < grid[i + a].size() and
                        grid[i + a][j + b] == 1) {
                        grid[i + a][j + b] = 2;
                        q.push({i + a, j + b});
                    }
                }
                q.pop();
            }

            if (!q.empty())
                ans++;
        }

        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == 1) {
                    return -1;
                }
            }
        }

        return ans;
    }
};