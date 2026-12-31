class Solution {
public:
    int minimizeTheDifference(vector<vector<int>>& mat, int target) {
        int m = mat.size();
        
        vector<bool> dp(4901, false);
        dp[0] = true;

        for (int i = 0; i < m; i++) {
            vector<bool> ndp(4901, false);

            for (int sum = 0; sum <= 4900; sum++) {
                if (dp[sum]) {
                    for (int x : mat[i]) {
                        if (sum + x <= 4900) {
                            ndp[sum + x] = true;
                        }
                    }
                }
            }

            dp = ndp;
        }

        int ans = INT_MAX;

        for (int sum = 0; sum <= 4900; sum++) {
            if (dp[sum]) {
                ans = min(ans, abs(sum - target));
            }
        }

        return ans;
    }
};
