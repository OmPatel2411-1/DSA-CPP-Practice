class Solution {
public:
    long long maxTaxiEarnings(int n, vector<vector<int>>& rides) {
        sort(rides.begin(), rides.end());

        int m = rides.size();

        vector<long long> dp(m + 1, 0);

        for (int i = m - 1; i >= 0; i--) {
            int start = rides[i][0];
            int end = rides[i][1];
            int tip = rides[i][2];

            long long profit = end - start + tip;

            int next = lower_bound(
                rides.begin() + i + 1,
                rides.end(),
                vector<int>{end, 0, 0}
            ) - rides.begin();

            dp[i] = max(dp[i + 1], profit + dp[next]);
        }

        return dp[0];
    }
};
