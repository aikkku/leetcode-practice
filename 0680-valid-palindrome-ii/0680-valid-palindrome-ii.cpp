class Solution {
public:
    bool validP(const string& s, int& l, int& r) {
        while (l <= r) {
            if (!isalnum(s[l])) {
                l++;
            } else if (!isalnum(s[r])) {
                r--;
            } else {
                if (s[l] != s[r])
                    return false;
                l++;
                r--;
            }
        }

        return true;
    }

    bool validPalindrome(const string& s) {
        int l = 0, r = s.size() - 1;
        if (validP(s, l, r)) {
            return true;
        } else {
            int temp_l = l, temp_r = r - 1;
            l++;
            return validP(s, l, r) || validP(s, temp_l, temp_r);
        }
    }
};