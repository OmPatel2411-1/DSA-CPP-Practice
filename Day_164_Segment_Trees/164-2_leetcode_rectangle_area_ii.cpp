class Solution {
public:
    const int MOD = 1e9 + 7;

    struct Event {
        int x, y1, y2, type;

        bool operator<(const Event& other) const {
            return x < other.x;
        }
    };

    vector<int> ys;
    vector<int> cover, length;

    void update(int node, int start, int end, int l, int r, int val) {

        if (r <= start || end <= l) return;

        if (l <= start && end <= r) {
            cover[node] += val;
        } else {
            int mid = (start + end) / 2;

            update(node * 2, start, mid, l, r, val);
            update(node * 2 + 1, mid, end, l, r, val);
        }

        if (cover[node] > 0) {
            length[node] = ys[end] - ys[start];
        } 
        else if (end - start == 1) {
            length[node] = 0;
        } 
        else {
            length[node] = length[node * 2] + length[node * 2 + 1];
        }
    }

    int rectangleArea(vector<vector<int>>& rectangles) {
        vector<Event> events;

        for (auto& r : rectangles) {
            int x1 = r[0], y1 = r[1];
            int x2 = r[2], y2 = r[3];

            events.push_back({x1, y1, y2, 1});
            events.push_back({x2, y1, y2, -1});

            ys.push_back(y1);
            ys.push_back(y2);
        }

        sort(ys.begin(), ys.end());

        ys.erase(unique(ys.begin(), ys.end()), ys.end());

        sort(events.begin(), events.end());

        int n = ys.size();

        cover.assign(4 * n, 0);
        length.assign(4 * n, 0);

        long long ans = 0;
        int prevX = events[0].x;

        for (int i = 0; i < events.size();) {
            int x = events[i].x;

            long long dx = x - prevX;

            ans = (ans + dx * length[1]) % MOD;

            while (i < events.size() && events[i].x == x) {
                int l = lower_bound(
                    ys.begin(), ys.end(), events[i].y1
                ) - ys.begin();

                int r = lower_bound(
                    ys.begin(), ys.end(), events[i].y2
                ) - ys.begin();

                update(1, 0, n - 1, l, r, events[i].type);

                i++;
            }

            prevX = x;
        }

        return ans;
    }
};
