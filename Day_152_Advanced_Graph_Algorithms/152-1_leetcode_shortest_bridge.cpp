class Solution {
public:
    int shortestBridge(vector<vector<int>>& grid) {
        int n = grid.size();
        queue<pair<int,int>> q;
        vector<vector<int>> vis(n, vector<int>(n, 0));

        int dx[] = {1, -1, 0, 0};
        int dy[] = {0, 0, 1, -1};

        function<void(int,int)> dfs = [&](int x, int y) {
            if (x < 0 || y < 0 || x >= n || y >= n ||
                vis[x][y] || grid[x][y] == 0)
                return;

            vis[x][y] = 1;
            q.push({x, y});

            for (int i = 0; i < 4; i++) {
                dfs(x + dx[i], y + dy[i]);
            }
        };

        bool found = false;

        for (int i = 0; i < n && !found; i++) {
            for (int j = 0; j < n && !found; j++) {
                if (grid[i][j] == 1) {
                    dfs(i, j);
                    found = true;
                }
            }
        }

        int steps = 0;

        while (!q.empty()) {
            int sz = q.size();

            while (sz--) {
                auto [x, y] = q.front();
                q.pop();

                for (int i = 0; i < 4; i++) {
                    int nx = x + dx[i];
                    int ny = y + dy[i];

                    if (nx < 0 || ny < 0 || nx >= n || ny >= n ||
                        vis[nx][ny])
                        continue;

                    if (grid[nx][ny] == 1)
                        return steps;

                    vis[nx][ny] = 1;
                    q.push({nx, ny});
                }
            }

            steps++;
        }

        return -1;
    }
};
