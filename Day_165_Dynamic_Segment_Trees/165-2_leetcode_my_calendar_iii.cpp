class MyCalendarThree {
    map<int, int> mp;

public:
    MyCalendarThree() {}

    int book(int startTime, int endTime) {
        mp[startTime]++;
        mp[endTime]--;

        int active = 0;
        int ans = 0;

        for (auto &it : mp) {
            active += it.second;
            ans = max(ans, active);
        }

        return ans;
    }
};
