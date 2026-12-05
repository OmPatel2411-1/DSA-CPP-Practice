class Solution {
public:
    long long countPairs(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);

        for (auto &e : edges) {
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }

        vector<int> vis(n, 0);

        long long ans = 0;
        long long remaining = n;

        function<int(int)> dfs = [&](int node) {
            vis[node] = 1;
            int cnt = 1;

            for (int nei : adj[node]) {
                if (!vis[nei]) {
                    cnt += dfs(nei);
                }
            }

            return cnt;
        };

        for (int i = 0; i < n; i++) {
            if (!vis[i]) {
                long long sz = dfs(i);

                remaining -= sz;
                ans += sz * remaining;
            }
        }

        return ans;
    }
};
