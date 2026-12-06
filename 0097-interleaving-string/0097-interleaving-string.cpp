class Solution {
public:
    string s1, s2, s3;

    map<tuple<int, int, int>, bool> memo;

    bool helper(int i1, int i2, int i3) {
        if (memo.find({i1, i2, i3}) != memo.end())
            return memo[{i1, i2, i3}];

        if (i1 == s1.size() and i2 == s2.size() and i3 == s3.size()) {
            return memo[{i1, i2, i3}] = true;
        } else if (i3 == s3.size()) {
            return false;
        }

        bool res = false;

        if (i1 < s1.size() and s1[i1] == s3[i3]) {
            res = helper(i1 + 1, i2, i3 + 1);
        }

        if (!res and i2 < s2.size() and s2[i2] == s3[i3]) {
            res = helper(i1, i2 + 1, i3 + 1);
        }

        return memo[{i1, i2, i3}] = res;
    }

    bool isInterleave(string s11, string s22, string s33) {
        if (s11.size() + s22.size() != s33.size())
            return false;

        s1 = s11;
        s2 = s22;
        s3 = s33;

        return helper(0, 0, 0);
    }
};