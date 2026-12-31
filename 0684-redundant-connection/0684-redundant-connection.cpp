class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        Union* u = new Union(edges.size());

        for (int i = 0; i < edges.size(); i++) {
            if (!u->fUnion(edges[i][0], edges[i][1])) {
                return edges[i];
            }
        }

        return {-1, -1};
    }

private:
    struct Union {
        unordered_map<int, int> parent_;
        unordered_map<int, int> rank_;

        Union(int n) {
            for (int i = 1; i <= n; i++) {
                parent_[i] = i;
                rank_[i] = 0;
            }
        }

        int fFind(int n) {
            if (n != parent_[n]) {
                parent_[n] = fFind(parent_[n]);
            }

            return parent_[n];
        }

        bool fUnion(int a, int b) {
            int p1 = fFind(a), p2 = fFind(b);

            if (p1 == p2)
                return false;

            if (rank_[p1] > rank_[p2]) {
                parent_[p2] = p1;
            } else if (rank_[p1] < rank_[p2]) {
                parent_[p1] = p2;
            } else {
                parent_[p2] = p1;
                rank_[p1]++;
            }

            return true;
        }
    };
};
