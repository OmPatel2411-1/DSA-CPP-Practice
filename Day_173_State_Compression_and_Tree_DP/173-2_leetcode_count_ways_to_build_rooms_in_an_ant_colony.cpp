class Solution {
public:
    static const int MOD = 1e9 + 7;

    vector<vector<int>> adj;
    vector<long long> fact, invFact;
    vector<int> sz;

    long long power(long long a, long long b) {
        long long res = 1;

        while (b > 0) {
            if (b & 1)
                res = res * a % MOD;

            a = a * a % MOD;
            b >>= 1;
        }

        return res;
    }

    long long nCr(int n, int r) {
        return fact[n] * invFact[r] % MOD * invFact[n - r] % MOD;
    }

    long long dfs(int u) {
        long long ways = 1;
        int used = 0;

        sz[u] = 1;

        for (int v : adj[u]) {
            long long childWays = dfs(v);

            ways = ways * childWays % MOD;

            ways = ways * nCr(used + sz[v], sz[v]) % MOD;

            used += sz[v];
            sz[u] += sz[v];
        }

        return ways;
    }

    int waysToBuildRooms(vector<int>& prevRoom) {
        int n = prevRoom.size();

        adj.resize(n);
        sz.resize(n, 0);

        for (int i = 1; i < n; i++) {
            adj[prevRoom[i]].push_back(i);
        }

        fact.resize(n + 1);
        invFact.resize(n + 1);

        fact[0] = 1;

        for (int i = 1; i <= n; i++) {
            fact[i] = fact[i - 1] * i % MOD;
        }

        invFact[n] = power(fact[n], MOD - 2);

        for (int i = n; i >= 1; i--) {
            invFact[i - 1] = invFact[i] * i % MOD;
        }

        return dfs(0);
    }
};
