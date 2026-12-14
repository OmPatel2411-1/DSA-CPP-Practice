class Solution {
public:
    struct TrieNode {
        TrieNode* child[26];
        string word;

        TrieNode() {
            for (int i = 0; i < 26; i++)
                child[i] = nullptr;
            word = "";
        }
    };

    TrieNode* root = new TrieNode();
    vector<string> ans;

    void insert(string& word) {
        TrieNode* node = root;

        for (char c : word) {
            int idx = c - 'a';

            if (!node->child[idx])
                node->child[idx] = new TrieNode();

            node = node->child[idx];
        }

        node->word = word;
    }

    void dfs(vector<vector<char>>& board, int i, int j, TrieNode* node) {

        char c = board[i][j];

        if (c == '#' || !node->child[c - 'a'])
            return;

        node = node->child[c - 'a'];

        if (node->word != "") {
            ans.push_back(node->word);
            node->word = "";
        }

        board[i][j] = '#';

        int m = board.size();
        int n = board[0].size();

        if (i > 0)
            dfs(board, i - 1, j, node);

        if (j > 0)
            dfs(board, i, j - 1, node);

        if (i < m - 1)
            dfs(board, i + 1, j, node);

        if (j < n - 1)
            dfs(board, i, j + 1, node);

        board[i][j] = c;
    }

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {

        for (string& word : words)
            insert(word);

        int m = board.size();
        int n = board[0].size();

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                dfs(board, i, j, root);
            }
        }

        return ans;
    }
};
