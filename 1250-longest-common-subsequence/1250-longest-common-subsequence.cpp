class Solution {
public:
    vector<vector<int>> memo;

    int solve(const string& text1, const string& text2, int i, int j) {
        if (i >= text1.size() or j >= text2.size())
            return 0;

        if (memo[i][j] != -1)
            return memo[i][j];

        if (text1[i] == text2[j])
            return memo[i][j] = 1 + solve(text1, text2, i + 1, j + 1);

        return memo[i][j] = max({solve(text1, text2, i + 1, j),
                                 solve(text1, text2, i, j + 1),
                                 solve(text1, text2, i + 1, j + 1)});
    }

    int longestCommonSubsequence(string text1, string text2) {
        memo = vector<vector<int>>(text1.size(), vector<int>(text2.size(), -1));

        return solve(text1, text2, 0, 0);
    }
};