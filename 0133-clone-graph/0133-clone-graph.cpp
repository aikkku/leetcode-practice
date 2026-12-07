/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    unordered_map<int, Node*> exists;

    void dfs(Node* node) {
        if (exists.find(node->val) != exists.end())
            return;

        Node* cur = new Node(node->val);
        exists[cur->val] = cur;

        for (int i = 0; i < node->neighbors.size(); i++) {
            dfs(node->neighbors[i]);
            cur->neighbors.push_back(exists[node->neighbors[i]->val]);
        }
    }

    Node* cloneGraph(Node* node) {
        if (!node)
            return nullptr;

        dfs(node);

        return exists[node->val];
    }
};
