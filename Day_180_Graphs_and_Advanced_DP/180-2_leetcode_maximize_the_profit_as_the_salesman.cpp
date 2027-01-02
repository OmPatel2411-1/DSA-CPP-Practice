class Solution {
public:
    int maximizeTheProfit(int n, vector<vector<int>>& offers) {
        sort(offers.begin(), offers.end(),
             [](vector<int>& a, vector<int>& b) {
                 return a[1] < b[1];
             });

        int m = offers.size();

        vector<int> dp(m + 1, 0);
        vector<int> ends(m);

        for (int i = 0; i < m; i++) {
            ends[i] = offers[i][1];
        }

        for (int i = 1; i <= m; i++) {
            int start = offers[i - 1][0];
            int gold = offers[i - 1][2];

            int j = lower_bound(
                ends.begin(),
                ends.begin() + i - 1,
                start
            ) - ends.begin();

            dp[i] = max(dp[i - 1], dp[j] + gold);
        }

        return dp[m];
    }
};