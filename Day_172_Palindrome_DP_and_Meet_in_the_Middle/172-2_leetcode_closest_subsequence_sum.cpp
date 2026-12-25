class Solution {
public:
    void generate(vector<int>& nums, int start, int end, vector<long long>& sums) {
        int n = end - start;

        for (int mask = 0; mask < (1 << n); mask++) {
            long long sum = 0;

            for (int j = 0; j < n; j++) {
                if (mask & (1 << j)) {
                    sum += nums[start + j];
                }
            }

            sums.push_back(sum);
        }
    }

    int minAbsDifference(vector<int>& nums, int goal) {
        int n = nums.size();
        int mid = n / 2;

        vector<long long> left, right;

        generate(nums, 0, mid, left);
        generate(nums, mid, n, right);

        sort(right.begin(), right.end());

        long long ans = LLONG_MAX;

        for (long long x : left) {
            long long target = (long long)goal - x;

            auto it = lower_bound(right.begin(), right.end(), target);

            if (it != right.end()) {
                ans = min(ans, abs(x + *it - goal));
            }

            if (it != right.begin()) {
                --it;
                ans = min(ans, abs(x + *it - goal));
            }

            if (ans == 0) return 0;
        }

        return (int)ans;
    }
};
