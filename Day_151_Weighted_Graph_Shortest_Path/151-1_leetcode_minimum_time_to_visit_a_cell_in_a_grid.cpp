class Solution {
public:
    int minimumTime(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size();

        if (n == 1 && m == 1) return 0;

        if ((n > 1 && grid[1][0] > 1) &&
            (m > 1 && grid[0][1] > 1))
            return -1;

        priority_queue<
            pair<int, pair<int,int>>,
            vector<pair<int, pair<int,int>>>,
            greater<pair<int, pair<int,int>>>
        > pq;

        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        pq.push({0, {0, 0}});
        dist[0][0] = 0;

        while (!pq.empty()) {
            auto [time, p] = pq.top();
            pq.pop();

            int x = p.first;
            int y = p.second;

            if (x == n - 1 && y == m - 1)
                return time;

            if (time > dist[x][y])
                continue;

            for (int k = 0; k < 4; k++) {
                int nx = x + dx[k];
                int ny = y + dy[k];

                if (nx < 0 || ny < 0 || nx >= n || ny >= m)
                    continue;

                int nextTime = time + 1;

                if (nextTime < grid[nx][ny]) {
                    nextTime = grid[nx][ny] +
                        (grid[nx][ny] - nextTime) % 2;
                }

                if (nextTime < dist[nx][ny]) {
                    dist[nx][ny] = nextTime;
                    pq.push({nextTime, {nx, ny}});
                }
            }
        }

        return -1;
    }
};
