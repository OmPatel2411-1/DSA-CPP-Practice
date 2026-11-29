class Solution {
public:
    bool check(vector<int>& ranks, int cars, long long time) {
        long long total = 0;

        for (int r : ranks) {
            total += sqrt((double)time / r);

            if (total >= cars)
                return true;
        }

        return false;
    }

    long long repairCars(vector<int>& ranks, int cars) {
        long long low = 1;
        long long high = 1LL * ranks[0] * cars * cars;

        for (int r : ranks) {
            high = min(high, 1LL * r * cars * cars);
        }

        long long ans = high;

        while (low <= high) {
            long long mid = low + (high - low) / 2;

            if (check(ranks, cars, mid)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return ans;
    }
};
