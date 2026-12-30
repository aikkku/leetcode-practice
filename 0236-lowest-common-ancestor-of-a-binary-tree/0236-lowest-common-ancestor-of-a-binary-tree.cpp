/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* ans = nullptr;

    int helper(TreeNode* root, TreeNode* r, TreeNode* q) {
        if (!root)
            return 0;

        int local = 0;

        if (root == r || root == q)
            local = 1;

        local += helper(root->left, r, q) + helper(root->right, r, q);

        if (ans == nullptr && local == 2)
            ans = root;
        return local;
    }

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        helper(root, p, q);

        // for (auto [rVal, score] : mp) {
        //     cout << rVal << ' ' << score << endl;
        // }

        return ans;
    }

    // unordered_map<int, int> mp;
};