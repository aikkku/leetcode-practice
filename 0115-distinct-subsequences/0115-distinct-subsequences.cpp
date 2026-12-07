class Solution {
public:
    vector<vector<int>> memo;

    int solve(const string& s, const string& t, int i, int j) {
        if (t.size() == j)
            return 1;
        if (s.size() <= i or t.size() <= j)
            return 0;

        if (memo[i][j] != -1)
            return memo[i][j];

        int sum = 0;
        sum += solve(s, t, i + 1, j);

        if (s[i] == t[j])
            sum += solve(s, t, i + 1, j + 1);

        return memo[i][j] = sum;
    }

    int numDistinct(string s, string t) {
        memo = vector<vector<int>>(s.size(), vector<int>(t.size(), -1));
        return solve(s, t, 0, 0);
    }
};