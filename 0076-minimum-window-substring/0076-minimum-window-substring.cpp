class Solution {
public:
    string minWindow(string s, string t) {
        unordered_map<char, int> window, tmap;
        int l = 0;

        int minLen = INT_MAX, minLenId = -1;

        for (int i = 0; i < t.size(); i++) {
            tmap[t[i]]++;
        }

        int formed = tmap.size();

        for (int r = 0; r < s.size(); r++) {
            window[s[r]]++;
            if (window[s[r]] == tmap[s[r]])
                formed--;
            while (formed == 0) {
                if (minLen > r - l + 1) {
                    minLenId = l;
                    minLen = r - l + 1;
                }

                if (window[s[l]] == tmap[s[l]])
                    formed++;
                window[s[l]]--;
                l++;
            }
        }

        return minLenId == -1 ? "" : s.substr(minLenId, minLen);
    }
};