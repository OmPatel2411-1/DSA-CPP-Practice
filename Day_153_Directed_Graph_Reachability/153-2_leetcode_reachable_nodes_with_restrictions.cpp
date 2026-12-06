class Solution {
public:
    int reachableNodes(int n, vector<vector<int>>& edges, vector<int>& restricted) {
        vector<vector<int>> adj(n);

        for (auto &e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<bool> blocked(n, false);

        for (int x : restricted) {
            blocked[x] = true;
        }

        int ans = 0;

        function<void(int, int)> dfs = [&](int node, int parent) {
            ans++;

            for (int nei : adj[node]) {
                if (nei != parent && !blocked[nei]) {
                    dfs(nei, node);
                }
            }
        };

        if (!blocked[0]) {
            dfs(0, -1);
        }

        return ans;
    }
};
