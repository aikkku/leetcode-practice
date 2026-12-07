class Solution {
public:
    struct Node {
        int val;
        vector<Node*> ns;

        Node() {}
    };

    bool cycle = false;

    unordered_map<int, Node*> nodes;
    vector<int> visited;

    void dfs(int id, vector<int>& topSort) {
        if (cycle)
            return;

        if (visited[id] == 2)
            return;

        if (visited[id] == 1) {
            cycle = true;
            return;
        }

        visited[id] = 1;

        for (int i = 0; i < nodes[id]->ns.size(); i++) {
            dfs(nodes[id]->ns[i]->val, topSort);
            if (cycle)
                return;
        }

        visited[id] = 2;

        topSort.push_back(id);
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        visited = vector<int>(numCourses, 0);

        for (int i = 0; i < numCourses; i++) {
            Node* temp = new Node();
            temp->val = i;

            nodes[i] = temp;
        }

        for (const vector<int>& preq : prerequisites) {
            nodes[preq[0]]->ns.push_back(nodes[preq[1]]);
        }

        vector<int> topSort;

        for (int i = 0; i < numCourses; i++) {
            dfs(i, topSort);
            if (cycle) {
                cout << "CYCLE";
                return false;
            }
        }

        return topSort.size() == numCourses;
    }
};