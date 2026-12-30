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
    // TreeNode* ans = nullptr;

    // int helper(TreeNode* root, TreeNode* r, TreeNode* q) {}

    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if (!root)
            return nullptr;

        TreeNode *l = lowestCommonAncestor(root->left, p, q),
                 *r = lowestCommonAncestor(root->right, p, q);

        if (l && r)
            return root;
        else {
            if (root == p || root == q)
                return root;

            if (l)
                return l;
            else if (r)
                return r;
        }

        return nullptr;
    }

    // unordered_map<int, int> mp;
};