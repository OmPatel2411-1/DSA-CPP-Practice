class Solution {
public:
    int minimumOperations(vector<int>& nums, int start, int goal) {
        queue<pair<int, int>> q;
        vector<int> vis(1001, 0);

        q.push({start, 0});

        while (!q.empty()) {
            auto [curr, steps] = q.front();
            q.pop();

            if (curr == goal)
                return steps;

            for (int x : nums) {
                int next[3] = {
                    curr + x,
                    curr - x,
                    curr ^ x
                };

                for (int val : next) {
                    if (val == goal)
                        return steps + 1;

                    if (val >= 0 && val <= 1000 && !vis[val]) {
                        vis[val] = 1;
                        q.push({val, steps + 1});
                    }
                }
            }
        }

        return -1;
    }
};
