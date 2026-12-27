class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        deque<int> q;
        vector<int> ans;
        int l = 0, r = 0;
        while (r < nums.size()) {
            while (!q.empty() and nums[r] > nums[q.back()])
                q.pop_back();

            q.push_back(r);

            if (q.front() < l)
                q.pop_front();

            if (r + 1 >= k) {
                ans.push_back(nums[q.front()]);
                l++;
            }
            r++;
        }

        return ans;
    }
};