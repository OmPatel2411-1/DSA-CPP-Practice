class Solution {
public:
    vector<int> ans;
    vector<bool> used;

    bool solve(int idx, int n) {
        if (idx == ans.size())
            return true;

        if (ans[idx] != 0)
            return solve(idx + 1, n);

        for (int num = n; num >= 1; num--) {

            if (used[num])
                continue;

            if (num == 1) {
                ans[idx] = 1;
                used[1] = true;

                if (solve(idx + 1, n))
                    return true;

                ans[idx] = 0;
                used[1] = false;
            }
            else {
                int j = idx + num;

                if (j >= ans.size() || ans[j] != 0)
                    continue;

                ans[idx] = num;
                ans[j] = num;
                used[num] = true;

                if (solve(idx + 1, n))
                    return true;

                ans[idx] = 0;
                ans[j] = 0;
                used[num] = false;
            }
        }

        return false;
    }

    vector<int> constructDistancedSequence(int n) {
        ans.assign(2 * n - 1, 0);
        used.assign(n + 1, false);

        solve(0, n);

        return ans;
    }
};