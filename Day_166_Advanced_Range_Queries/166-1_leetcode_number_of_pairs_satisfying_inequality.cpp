class Solution {
public:
    long long numberOfPairs(vector<int>& nums1, vector<int>& nums2, int diff) {

        int n = nums1.size();

        vector<int> arr(n);

        for (int i = 0; i < n; i++) {
            arr[i] = nums1[i] - nums2[i];
        }

        vector<int> sorted = arr;

        sort(sorted.begin(), sorted.end());

        sorted.erase(
            unique(sorted.begin(), sorted.end()),
            sorted.end()
        );

        int m = sorted.size();

        vector<int> bit(m + 1, 0);

        auto update = [&](int idx) {
            while (idx <= m) {
                bit[idx]++;
                idx += idx & -idx;
            }
        };

        auto query = [&](int idx) {
            long long sum = 0;

            while (idx > 0) {
                sum += bit[idx];
                idx -= idx & -idx;
            }

            return sum;
        };

        long long ans = 0;

        for (int j = 0; j < n; j++) {

            int idx = upper_bound(
                sorted.begin(),
                sorted.end(),
                arr[j] + diff
            ) - sorted.begin();

            ans += query(idx);

            int pos = lower_bound(
                sorted.begin(),
                sorted.end(),
                arr[j]
            ) - sorted.begin() + 1;

            update(pos);
        }

        return ans;
    }
};
