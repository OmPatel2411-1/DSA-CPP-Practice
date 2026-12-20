class Solution {
public:
    const int MOD = 1e9 + 7;
    int BIT[100001] = {};

    void update(int i, int n) {
        while (i <= 100000) {
            BIT[i] += n;
            i += i & -i;
        }
    }

    int query(int i) {
        int sum = 0;

        while (i > 0) {
            sum += BIT[i];
            i -= i & -i;
        }

        return sum;
    }

    int createSortedArray(vector<int>& instructions) {
        int ans = 0;
        int n = instructions.size();

        for (int i = 0; i < n; i++) {
            int x = instructions[i];

            int smaller = query(x - 1);

            int smallerEqual = query(x);

            int greater = i - smallerEqual;

            ans = (ans + min(smaller, greater)) % MOD;

            update(x, 1);
        }

        return ans;
    }
};
