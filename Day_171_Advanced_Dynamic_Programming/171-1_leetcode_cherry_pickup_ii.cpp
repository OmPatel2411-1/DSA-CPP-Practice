class Solution {
public:
    int dp[71][71][71];
    int m, n;

    int solve(int row, int c1, int c2, vector<vector<int>>& grid) {
        if (c1 < 0 || c1 >= n || c2 < 0 || c2 >= n)
            return -1e8;

        if (row == m)
            return 0;

        if (dp[row][c1][c2] != -1)
            return dp[row][c1][c2];

        int cherries = grid[row][c1];

        if (c1 != c2)
            cherries += grid[row][c2];

        int ans = 0;

        for (int d1 = -1; d1 <= 1; d1++) {
            for (int d2 = -1; d2 <= 1; d2++) {
                ans = max(ans, solve(row + 1, c1 + d1, c2 + d2, grid));
            }
        }

        return dp[row][c1][c2] = cherries + ans;
    }

    int cherryPickup(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();

        memset(dp, -1, sizeof(dp));

        return solve(0, 0, n - 1, grid);
    }
};
