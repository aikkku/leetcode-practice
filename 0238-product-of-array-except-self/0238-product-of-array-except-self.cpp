class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> suffix(nums.size());

        int product = 1;
        for (int i = nums.size() - 1; i > -1; i--) {
            suffix[i] = product;
            product *= nums[i];
        }

        product = 1;
        for (int i = 0; i < nums.size(); i++) {
            suffix[i] *= product;
            product *= nums[i];
        }

        return suffix;
    }
};