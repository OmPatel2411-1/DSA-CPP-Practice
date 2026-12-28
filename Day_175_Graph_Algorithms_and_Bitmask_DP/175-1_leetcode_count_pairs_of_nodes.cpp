class Solution {
public:
    vector<int> countPairs(int n, vector<vector<int>>& edges, vector<int>& queries) {

        vector<int> deg(n + 1, 0);
        unordered_map<long long, int> cnt;

        for (auto &e : edges) {
            int u = e[0], v = e[1];

            deg[u]++;
            deg[v]++;

            if (u > v) swap(u, v);

            long long key = 1LL * u * (n + 1) + v;
            cnt[key]++;
        }

        vector<int> sorted(deg.begin() + 1, deg.end());
        sort(sorted.begin(), sorted.end());

        vector<int> ans;

        for (int q : queries) {
            int res = 0;

            int l = 0, r = n - 1;

            while (l < r) {
                if (sorted[l] + sorted[r] > q) {
                    res += r - l;
                    r--;
                } else {
                    l++;
                }
            }

            for (auto &it : cnt) {
                long long key = it.first;
                int common = it.second;

                int u = key / (n + 1);
                int v = key % (n + 1);

                if (deg[u] + deg[v] > q &&
                    deg[u] + deg[v] - common <= q) {
                    res--;
                }
            }

            ans.push_back(res);
        }

        return ans;
    }
};