class Solution {
public:
    int colorTheGrid(int m, int n) {
        const int MOD = 1e9 + 7;

        int total = 1;
        for (int i = 0; i < m; i++)
            total *= 3;

        vector<int> valid;

        for (int mask = 0; mask < total; mask++) {
            int x = mask;
            int prev = -1;
            bool ok = true;

            for (int i = 0; i < m; i++) {
                int color = x % 3;

                if (color == prev) {
                    ok = false;
                    break;
                }

                prev = color;
                x /= 3;
            }

            if (ok)
                valid.push_back(mask);
        }

        int sz = valid.size();

        vector<vector<int>> adj(sz);

        for (int i = 0; i < sz; i++) {
            for (int j = 0; j < sz; j++) {
                int a = valid[i];
                int b = valid[j];

                bool ok = true;

                for (int k = 0; k < m; k++) {
                    if (a % 3 == b % 3) {
                        ok = false;
                        break;
                    }

                    a /= 3;
                    b /= 3;
                }

                if (ok)
                    adj[i].push_back(j);
            }
        }

        vector<int> dp(sz, 1);

        for (int col = 1; col < n; col++) {
            vector<int> ndp(sz, 0);

            for (int i = 0; i < sz; i++) {
                for (int j : adj[i]) {
                    ndp[i] = (ndp[i] + dp[j]) % MOD;
                }
            }

            dp = ndp;
        }

        int ans = 0;

        for (int x : dp) {
            ans = (ans + x) % MOD;
        }

        return ans;
    }
};
