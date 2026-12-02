class Solution {
public:
    struct TrieNode {
        TrieNode* children[26];
        bool isEnd;

        TrieNode() {
            for (int i = 0; i < 26; i++)
                children[i] = nullptr;

            isEnd = false;
        }
    };

    TrieNode* root = new TrieNode();

    void insert(string word) {
        TrieNode* node = root;

        for (char ch : word) {
            int idx = ch - 'a';

            if (!node->children[idx])
                node->children[idx] = new TrieNode();

            node = node->children[idx];
        }

        node->isEnd = true;
    }

    string search(string word) {
        TrieNode* node = root;
        string prefix = "";

        for (char ch : word) {
            int idx = ch - 'a';

            if (!node->children[idx])
                return word;

            prefix += ch;
            node = node->children[idx];

            if (node->isEnd)
                return prefix;
        }

        return word;
    }

    string replaceWords(vector<string>& dictionary, string sentence) {
        for (string word : dictionary)
            insert(word);

        stringstream ss(sentence);
        string word, ans = "";

        while (ss >> word) {
            if (!ans.empty())
                ans += " ";

            ans += search(word);
        }

        return ans;
    }
};
