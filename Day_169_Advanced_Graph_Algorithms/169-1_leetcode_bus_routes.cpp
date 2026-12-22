class Solution {
public:
    int numBusesToDestination(vector<vector<int>>& routes, int source, int target) {
        if (source == target) return 0;

        unordered_map<int, vector<int>> mp;

        for (int i = 0; i < routes.size(); i++) {
            for (int stop : routes[i]) {
                mp[stop].push_back(i);
            }
        }

        queue<int> q;
        unordered_set<int> visitedStops;
        vector<bool> visitedBus(routes.size(), false);

        q.push(source);
        visitedStops.insert(source);

        int buses = 0;

        while (!q.empty()) {
            int sz = q.size();
            buses++;

            while (sz--) {
                int stop = q.front();
                q.pop();

                for (int bus : mp[stop]) {
                    if (visitedBus[bus]) continue;

                    visitedBus[bus] = true;

                    for (int nextStop : routes[bus]) {
                        if (nextStop == target) {
                            return buses;
                        }

                        if (!visitedStops.count(nextStop)) {
                            visitedStops.insert(nextStop);
                            q.push(nextStop);
                        }
                    }
                }
            }
        }

        return -1;
    }
};