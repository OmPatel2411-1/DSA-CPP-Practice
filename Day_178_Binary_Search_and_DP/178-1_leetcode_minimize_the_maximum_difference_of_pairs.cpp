class Solution {
public:
    bool check(vector<int>& nums, int p, int mid) {
        int cnt = 0;
        int n = nums.size();

        for (int i = 1; i < n; i++) {
            if (nums[i] - nums[i - 1] <= mid) {
                cnt++;
                i++;
            }
        }

        return cnt >= p;
    }

    int minimizeMax(vector<int>& nums, int p) {
        sort(nums.begin(), nums.end());

        int low = 0;
        int high = nums.back() - nums.front();

        while (low < high) {
            int mid = low + (high - low) / 2;

            if (check(nums, p, mid)) {
                high = mid;
            } 
            else {
                low = mid + 1;
            }
        }

        return low;
    }
};
