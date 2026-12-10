class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {

        int m = maze.size();
        int n = maze[0].size();

        queue<pair<pair<int, int>, int>> q;

        q.push({{entrance[0], entrance[1]}, 0});

        maze[entrance[0]][entrance[1]] = '+';

        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        while (!q.empty()) {
            auto [pos, steps] = q.front();
            q.pop();

            int x = pos.first;
            int y = pos.second;

            for (int i = 0; i < 4; i++) {
                int nx = x + dx[i];
                int ny = y + dy[i];

                if (nx < 0 || ny < 0 || nx >= m || ny >= n)
                    continue;

                if (maze[nx][ny] == '+')
                    continue;

                maze[nx][ny] = '+';

                if (nx == 0 || ny == 0 || nx == m - 1 || ny == n - 1) {
                    return steps + 1;
                }

                q.push({{nx, ny}, steps + 1});
            }
        }

        return -1;
    }
};
