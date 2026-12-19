class Solution {
public:
    vector<int> seg, lazy;
    
    void build(int node, int l, int r, vector<int>& nums) {
        if (l == r) {
            seg[node] = nums[l];
            return;
        }

        int mid = (l + r) / 2;

        build(2 * node, l, mid, nums);
        build(2 * node + 1, mid + 1, r, nums);

        seg[node] = seg[2 * node] + seg[2 * node + 1];
    }

    void push(int node, int l, int r) {
        if (!lazy[node])
            return;

        seg[node] = (r - l + 1) - seg[node];

        if (l != r) {
            lazy[2 * node] ^= 1;
            lazy[2 * node + 1] ^= 1;
        }

        lazy[node] = 0;
    }

    void update(int node, int l, int r, int ql, int qr) {
        push(node, l, r);

        if (r < ql || l > qr)
            return;

        if (ql <= l && r <= qr) {
            lazy[node] ^= 1;
            push(node, l, r);
            return;
        }

        int mid = (l + r) / 2;

        update(2 * node, l, mid, ql, qr);
        update(2 * node + 1, mid + 1, r, ql, qr);

        seg[node] = seg[2 * node] + seg[2 * node + 1];
    }

    vector<long long> handleQuery(
        vector<int>& nums1,
        vector<int>& nums2,
        vector<vector<int>>& queries
    ) {
        int n = nums1.size();

        seg.resize(4 * n);
        lazy.assign(4 * n, 0);

        build(1, 0, n - 1, nums1);

        long long sum2 = 0;

        for (int x : nums2)
            sum2 += x;

        vector<long long> ans;

        for (auto &q : queries) {

            int type = q[0];

            if (type == 1) {
                int l = q[1];
                int r = q[2];

                update(1, 0, n - 1, l, r);
            }

            else if (type == 2) {
                int p = q[1];

                sum2 += 1LL * seg[1] * p;
            }

            else {
                ans.push_back(sum2);
            }
        }

        return ans;
    }
};
