class Solution {
public:
    bool check(vector<int>& nums, int k, int cap) {
        int count = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] <= cap) {
                count++;
                i++;
            }

            if (count >= k)
                return true;
        }

        return false;
    }

    int minCapability(vector<int>& nums, int k) {
        int low = *min_element(nums.begin(), nums.end());
        int high = *max_element(nums.begin(), nums.end());

        int ans = high;

        while (low <= high) {
            int mid = low + (high - low) / 2;

            if (check(nums, k, mid)) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }

        return ans;
    }
};
