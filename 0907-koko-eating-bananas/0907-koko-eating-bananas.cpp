class Solution {
public:
    long long check(const vector<int>& piles, int k) {
        long long t = 0;
        for (int i = 0; i < piles.size(); i++) {
            t += (piles[i] + k - 1) / k;
        }

        return t;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int l = 1, r = *max_element(piles.begin(), piles.end());
        int mid;
        while (l <= r) {
            int mid = l + (r - l) / 2;

            if (check(piles, mid) > h) {
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }

        return l;
    }
};