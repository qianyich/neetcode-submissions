class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        // graph traversal
        vector<bool> visited(n, false);
        // build the adjacency list
        for (const auto& edge : edges) {
            adj[edge[0]].push_back(edge[1]);
            adj[edge[1]].push_back(edge[0]);
        }
        int res = 0;
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                dfs(adj, visited, i);
                res++;
            }
            
        }
        return res;
    }

    void dfs(const vector<vector<int>>& adj, vector<bool>& visited, int node) {
        visited[node] = true;
        for (int nei : adj[node]) {
            if (!visited[nei]) {
                dfs(adj, visited, nei);
            }
        }
    }
};
