class Solution {
public:
    int rToI(char c) {
        switch (c) {
        case 'I':
            return 1;
        case 'V':
            return 5;
        case 'X':
            return 10;
        case 'L':
            return 50;
        case 'C':
            return 100;
        case 'D':
            return 500;
        case 'M':
            return 1000;
        default:
            return -1;
        }
    }

    int romanToInt(string s) {
        int cur = 0, maxPrev = 0;
        int result = 0;
        for (int i = s.size() - 1; i >= 0; i--) {
            cur = rToI(s[i]);
            if (cur < maxPrev)
                result -= cur;
            else {
                maxPrev = cur;
                result += cur;
            }
        }

        return result;
    }
};