class Solution {
public:
    vector<int> fallingSquares(vector<vector<int>>& positions) {
        vector<int> coords;

        for (auto &p : positions) {
            coords.push_back(p[0]);
            coords.push_back(p[0] + p[1] - 1);
        }

        sort(coords.begin(), coords.end());
        coords.erase(unique(coords.begin(), coords.end()), coords.end());

        int n = coords.size();

        vector<int> seg(4 * n, 0), lazy(4 * n, 0);

        function<void(int,int,int,int,int,int)> update =
        [&](int node, int start, int end, int l, int r, int val) {
            if (l > end || r < start) return;

            if (l <= start && end <= r) {
                seg[node] = val;
                lazy[node] = val;
                return;
            }

            int mid = (start + end) / 2;

            if (lazy[node] != 0) {
                seg[node * 2] = lazy[node];
                seg[node * 2 + 1] = lazy[node];

                lazy[node * 2] = lazy[node];
                lazy[node * 2 + 1] = lazy[node];

                lazy[node] = 0;
            }

            update(node * 2, start, mid, l, r, val);
            update(node * 2 + 1, mid + 1, end, l, r, val);

            seg[node] = max(seg[node * 2], seg[node * 2 + 1]);
        };

        function<int(int,int,int,int,int)> query =
        [&](int node, int start, int end, int l, int r) -> int {
            if (l > end || r < start) return 0;

            if (l <= start && end <= r)
                return seg[node];

            int mid = (start + end) / 2;

            if (lazy[node] != 0) {
                seg[node * 2] = lazy[node];
                seg[node * 2 + 1] = lazy[node];

                lazy[node * 2] = lazy[node];
                lazy[node * 2 + 1] = lazy[node];

                lazy[node] = 0;
            }

            return max(
                query(node * 2, start, mid, l, r),
                query(node * 2 + 1, mid + 1, end, l, r)
            );
        };

        vector<int> ans;
        int maxHeight = 0;

        for (auto &p : positions) {
            int left = lower_bound(coords.begin(), coords.end(), p[0]) - coords.begin();

            int right = lower_bound(coords.begin(), coords.end(), p[0] + p[1] - 1) - coords.begin();

            int height = query(1, 0, n - 1, left, right) + p[1];

            update(1, 0, n - 1, left, right, height);

            maxHeight = max(maxHeight, height);
            ans.push_back(maxHeight);
        }

        return ans;
    }
};