class Solution {
public:
    vector<int> ans;

    vector<int> dfs(int node, int parent, vector<vector<int>>& adj, string& labels) {

        vector<int> freq(26, 0);

        freq[labels[node] - 'a']++;

        for (int child : adj[node]) {
            if (child == parent) continue;

            vector<int> childFreq = dfs(child, node, adj, labels);

            for (int i = 0; i < 26; i++) {
                freq[i] += childFreq[i];
            }
        }

        ans[node] = freq[labels[node] - 'a'];

        return freq;
    }

    vector<int> countSubTrees(int n, vector<vector<int>>& edges, string labels) {

        vector<vector<int>> adj(n);
        ans.resize(n);

        for (auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        dfs(0, -1, adj, labels);

        return ans;
    }
};
