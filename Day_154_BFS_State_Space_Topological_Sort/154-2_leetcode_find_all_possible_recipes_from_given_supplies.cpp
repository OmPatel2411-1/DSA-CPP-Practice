class Solution {
public:
    vector<string> findAllRecipes(vector<string>& recipes, vector<vector<string>>& ingredients, vector<string>& supplies) {

        unordered_map<string, vector<string>> adj;
        unordered_map<string, int> indegree;

        for (int i = 0; i < recipes.size(); i++) {
            indegree[recipes[i]] = ingredients[i].size();

            for (string& ing : ingredients[i]) {
                adj[ing].push_back(recipes[i]);
            }
        }

        queue<string> q;

        for (string& s : supplies) {
            q.push(s);
        }

        vector<string> ans;

        while (!q.empty()) {
            string curr = q.front();
            q.pop();

            for (string& next : adj[curr]) {
                indegree[next]--;

                if (indegree[next] == 0) {
                    ans.push_back(next);
                    q.push(next);
                }
            }
        }

        return ans;
    }
};
