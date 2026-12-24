class Solution {
public:
    int numWays(vector<string>& words, string target) {
        const int MOD = 1e9 + 7;

        int n = words[0].size();
        int m = target.size();

        vector<vector<long long>> freq(n, vector<long long>(26, 0));

        for (auto &word : words) {
            for (int i = 0; i < n; i++) {
                freq[i][word[i] - 'a']++;
            }
        }

        vector<long long> dp(m + 1, 0);
        dp[0] = 1;

        for (int i = 0; i < n; i++) {
            for (int j = m - 1; j >= 0; j--) {
                long long count = freq[i][target[j] - 'a'];

                dp[j + 1] = (dp[j + 1] + dp[j] * count) % MOD;
            }
        }

        return dp[m];
    }
};
