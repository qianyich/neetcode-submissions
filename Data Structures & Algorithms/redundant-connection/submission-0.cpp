class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size();
        vector<int> par(n + 1), rank(n + 1, 1);
        // initialize the union find
        for (int i = 0; i <= n; i++) {
            par[i] = i;
        }

        for (const auto& edge : edges) {
            if (!Union(par, rank, edge[0], edge[1])) {
                return vector<int> {edge[0], edge[1]};
            }
        }
        return {};
    }

    int Find(vector<int>& par, int p) {
        if (p != par[p]) {
            par[p] = Find(par, par[p]); 
        }
        return par[p];
    }

    bool Union(vector<int>& par, vector<int>& rank, int n1, int n2) {
        int p1 = Find(par, n1);
        int p2 = Find(par, n2);

        if (p1 == p2)
            return false;
        if (rank[p1] > rank[p2]) {
            par[p2] = p1;
            rank[p1] += rank[p2];
        } else {
            par[p1] = p2;
            rank[p2] += rank[p1];
        }
        return true;
    }

};
