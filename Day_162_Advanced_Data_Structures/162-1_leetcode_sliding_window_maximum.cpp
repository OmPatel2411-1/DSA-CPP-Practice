class Solution {
public:
    vector<double> medianSlidingWindow(vector<int>& nums, int k) {
        multiset<int> small, large;
        vector<double> ans;

        auto balance = [&]() {
            while (small.size() > large.size() + 1) {
                large.insert(*small.rbegin());
                auto it = prev(small.end());
                small.erase(it);
            }

            while (small.size() < large.size()) {
                small.insert(*large.begin());
                large.erase(large.begin());
            }
        };

        for (int i = 0; i < nums.size(); i++) {

            if (small.empty() || nums[i] <= *small.rbegin())
                small.insert(nums[i]);
            else
                large.insert(nums[i]);

            balance();

            if (i >= k) {
                int x = nums[i - k];

                auto it = small.find(x);

                if (it != small.end())
                    small.erase(it);
                else {
                    it = large.find(x);
                    large.erase(it);
                }

                balance();
            }

            if (i >= k - 1) {
                if (k % 2 == 1)
                    ans.push_back(*small.rbegin());
                else
                    ans.push_back(
                        ((double)*small.rbegin() + *large.begin()) / 2.0
                    );
            }
        }

        return ans;
    }
};
