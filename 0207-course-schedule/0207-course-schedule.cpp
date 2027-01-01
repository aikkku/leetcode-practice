class Solution {
public:
    struct Node {
        int status;
        vector<int> ns;

        Node(int status) { this->status = status; }
    };

    unordered_map<int, Node*> nodes;
    bool cycle = 0;

    void dfs(int n, vector<int>& topSort) {
        if (nodes[n]->status == 1) {
            cycle = 1;
            return;
        } else if (nodes[n]->status == 2) {
            return;
        }

        nodes[n]->status = 1;

        for (int i = 0; i < nodes[n]->ns.size(); i++) {
            dfs(nodes[n]->ns[i], topSort);
            if (cycle)
                return;
        }

        nodes[n]->status = 2;
        topSort.push_back(n);
    }

    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        for (int i = 0; i < numCourses; i++) {
            nodes[i] = new Node(0);
        }

        for (int i = 0; i < prerequisites.size(); i++) {
            nodes[prerequisites[i][0]]->ns.push_back(prerequisites[i][1]);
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