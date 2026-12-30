/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    bool helper(long long minInt, long long maxInt, TreeNode* root) {
        if (!root)
            return true;

        if (root->val > minInt && root->val < maxInt)
            return helper(minInt, root->val, root->left) &&
                   helper(root->val, maxInt, root->right);
        return false;
    }

    bool isValidBST(TreeNode* root) {
        if (!root)
            return true;

        return helper(LONG_MIN, LONG_MAX, root);
    }
};