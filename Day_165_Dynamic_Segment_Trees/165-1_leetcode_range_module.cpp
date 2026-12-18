class RangeModule {
    map<int, int> mp;

public:
    RangeModule() {}

    void addRange(int left, int right) {
        auto it = mp.lower_bound(left);

        if (it != mp.begin()) {
            auto prev = std::prev(it);
            if (prev->second >= left) {
                left = prev->first;
                right = max(right, prev->second);
                it = mp.erase(prev);
            }
        }

        while (it != mp.end() && it->first <= right) {
            right = max(right, it->second);
            it = mp.erase(it);
        }

        mp[left] = right;
    }

    bool queryRange(int left, int right) {
        auto it = mp.upper_bound(left);

        if (it == mp.begin())
            return false;

        --it;

        return it->second >= right;
    }

    void removeRange(int left, int right) {
        auto it = mp.upper_bound(left);

        if (it != mp.begin()) {
            auto prev = std::prev(it);

            if (prev->second > left) {
                int start = prev->first;
                int end = prev->second;

                mp.erase(prev);

                if (start < left)
                    mp[start] = left;

                if (end > right)
                    mp[right] = end;
            }
        }

        it = mp.lower_bound(left);

        while (it != mp.end() && it->first < right) {
            int start = it->first;
            int end = it->second;

            it = mp.erase(it);

            if (end > right) {
                mp[right] = end;
                break;
            }
        }
    }
};
