class Solution {
public:
    unordered_set<string> st;

    bool dfs(string& word, int start, vector<int>& dp) {
        if (start == word.size())
            return true;

        if (dp[start] != -1)
            return dp[start];

        string temp = "";

        for (int i = start; i < word.size(); i++) {
            temp += word[i];

            if (st.count(temp)) {
                if (dfs(word, i + 1, dp))
                    return dp[start] = 1;
            }
        }

        return dp[start] = 0;
    }

    vector<string> findAllConcatenatedWordsInADict(
        vector<string>& words) {

        for (string& word : words)
            st.insert(word);

        vector<string> ans;

        for (string& word : words) {
            st.erase(word);

            vector<int> dp(word.size(), -1);

            if (dfs(word, 0, dp))
                ans.push_back(word);

            st.insert(word);
        }

        return ans;
    }
};
