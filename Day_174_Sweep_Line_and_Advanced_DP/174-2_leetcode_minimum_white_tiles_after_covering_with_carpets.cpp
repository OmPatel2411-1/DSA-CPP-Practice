class Solution {
public:
    int minimumWhiteTiles(string floor, int numCarpets, int carpetLen) {
        int n = floor.size();

        vector<vector<int>> dp(n + 1,
            vector<int>(numCarpets + 1, 0));

        for (int i = 1; i <= n; i++) {
            for (int j = 0; j <= numCarpets; j++) {

                dp[i][j] = dp[i - 1][j] + (floor[i - 1] == '1');

                if (j > 0) {
                    dp[i][j] = min(dp[i][j],
                        dp[max(0, i - carpetLen)][j - 1]);
                }
            }
        }

        return dp[n][numCarpets];
    }
};
