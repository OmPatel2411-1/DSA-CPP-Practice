class Solution {
public:
    int dp[301][27][27];

    int dist(int a, int b) {
        if (a == 26 || b == 26)
            return 0;

        return abs(a / 6 - b / 6) + abs(a % 6 - b % 6);
    }

    int solve(int i, int f1, int f2, string &word) {
        if (i == word.size())
            return 0;

        int &ans = dp[i][f1][f2];

        if (ans != -1)
            return ans;

        int curr = word[i] - 'A';

        int op1 = dist(f1, curr) + solve(i + 1, curr, f2, word);

        int op2 = dist(f2, curr) + solve(i + 1, f1, curr, word);

        return ans = min(op1, op2);
    }

    int minimumDistance(string word) {
        memset(dp, -1, sizeof(dp));

        return solve(0, 26, 26, word);
    }
};
