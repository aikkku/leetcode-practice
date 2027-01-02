class Solution {
public:
    void helper(const vector<int>& nums, vector<vector<int>>& ans,
                vector<int> temp, int i) {
        if (i >= nums.size()) {
            ans.push_back(temp);
            return;
        }

        helper(nums, ans, temp, i + 1);

        temp.push_back(nums[i]);

        helper(nums, ans, temp, i + 1);

        temp.pop_back();
    }

    vector<vector<int>> subsets(const vector<int>& nums) {
        vector<vector<int>> ans;

        helper(nums, ans, {}, 0);

        return ans;
    }
};