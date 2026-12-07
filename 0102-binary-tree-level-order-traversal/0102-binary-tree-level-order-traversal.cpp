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
    vector<vector<int>> levelOrder(TreeNode* root) {
        if (!root)
            return {};

        queue<TreeNode*> q;
        q.push(root);

        vector<vector<int>> ans;

        while (!q.empty()) {
            int qSize = q.size();

            vector<int> temp;
            for (int i = 0; i < qSize; i++) {
                if (q.front()->left != nullptr)
                    q.push(q.front()->left);
                if (q.front()->right != nullptr)
                    q.push(q.front()->right);

                temp.push_back(q.front()->val);
                q.pop();
            }

            ans.push_back(temp);
        }

        return ans;
    }
};