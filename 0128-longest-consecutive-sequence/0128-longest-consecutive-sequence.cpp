class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> s(nums.begin(), nums.end());

        int ans = 0;

        for (int i : s) {
            if (!s.count(i - 1)) {
                int cur = i;
                int length = 1;

                while (s.count(cur + 1)) {
                    cur++;
                    length++;
                }

                ans = max(ans, length);
            }
        }

        return ans;
    }
};