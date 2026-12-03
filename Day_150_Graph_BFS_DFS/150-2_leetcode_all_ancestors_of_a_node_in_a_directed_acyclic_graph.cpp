class Solution {
public:
    void dfs(int node, int ancestor,
             vector<vector<int>>& adj,
             vector<vector<int>>& ans,
             vector<bool>& visited) {

        visited[node] = true;

        for (int neighbor : adj[node]) {
            if (!visited[neighbor]) {
                ans[neighbor].push_back(ancestor);
                dfs(neighbor, ancestor, adj, ans, visited);
            }
        }
    }

    vector<vector<int>> getAncestors(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);

        for (auto &e : edges) {
            adj[e[0]].push_back(e[1]);
        }

        vector<vector<int>> ans(n);

        for (int i = 0; i < n; i++) {
            vector<bool> visited(n, false);
            dfs(i, i, adj, ans, visited);
        }

        return ans;
    }
};
