class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int maxN = 1 << nums.size();
        vector<vector<int>> ans;
        for (int i = 0; i < maxN; i++) {
            int temp = i;
            vector<int> tempV;
            int id = 0;
            while (temp > 0) {
                if (temp & 1)
                    tempV.push_back(nums[id]);

                temp >>= 1;
                id++;
            }
            ans.push_back(tempV);
        }

        return ans;
    }
};