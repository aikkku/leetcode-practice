class Solution {
public:
    void drown(vector<vector<char>>& grid, int r, int c) {
        if (r < 0 || r >= grid.size() || c < 0 || c >= grid[0].size() ||
            grid[r][c] == '0')
            return;

        grid[r][c] = '0';

        drown(grid, r + 1, c);
        drown(grid, r, c + 1);
        drown(grid, r - 1, c);
        drown(grid, r, c - 1);
    }

    int numIslands(vector<vector<char>>& grid) {
        int ans = 0;

        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {
                if (grid[i][j] == '1') {
                    ans++;
                    drown(grid, i, j);
                }
            }
        }

        return ans;
    }
};