class Solution {
public:
    int maxScore(vector<int>& nums) {
        int n = nums.size();
        int total = 1 << n;

        vector<int> dp(total, 0);

        for (int mask = 0; mask < total; mask++) {
            int cnt = __builtin_popcount(mask);

            if (cnt % 2 != 0) continue;

            int op = cnt / 2 + 1;

            if (op > n / 2) continue;

            for (int i = 0; i < n; i++) {
                if (mask & (1 << i)) continue;

                for (int j = i + 1; j < n; j++) {
                    if (mask & (1 << j)) continue;

                    int newMask = mask | (1 << i) | (1 << j);

                    int score = op * gcd(nums[i], nums[j]);

                    dp[newMask] = max(
                        dp[newMask],
                        dp[mask] + score
                    );
                }
            }
        }

        return dp[total - 1];
    }
};
