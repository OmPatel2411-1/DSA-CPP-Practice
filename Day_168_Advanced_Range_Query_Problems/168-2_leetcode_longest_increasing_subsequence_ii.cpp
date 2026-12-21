class Solution {
public:
    vector<int> seg;

    void update(int node, int start, int end, int idx, int val) {
        if (start == end) {
            seg[node] = max(seg[node], val);
            return;
        }

        int mid = start + (end - start) / 2;

        if (idx <= mid)
            update(node * 2, start, mid, idx, val);
        else
            update(node * 2 + 1, mid + 1, end, idx, val);

        seg[node] = max(seg[node * 2], seg[node * 2 + 1]);
    }

    int query(int node, int start, int end, int l, int r) {
        if (r < start || end < l)
            return 0;

        if (l <= start && end <= r)
            return seg[node];

        int mid = start + (end - start) / 2;

        return max(
            query(node * 2, start, mid, l, r),
            query(node * 2 + 1, mid + 1, end, l, r)
        );
    }

    int lengthOfLIS(vector<int>& nums, int k) {
        int n = 100000;

        seg.resize(4 * (n + 1), 0);

        int ans = 0;

        for (int x : nums) {
            int l = max(1, x - k);
            int r = x - 1;

            int best = 0;

            if (l <= r)
                best = query(1, 1, n, l, r);

            int curr = best + 1;

            update(1, 1, n, x, curr);

            ans = max(ans, curr);
        }

        return ans;
    }
};
