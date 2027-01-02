class Trie {
public:
    Trie() { root = new TrieNode(); }

    void insert(string word) {
        TrieNode* cur = root;
        for (char c : word) {
            if (cur->children_.count(c) == 0)
                cur->children_[c] = new TrieNode();

            cur = cur->children_[c];
        }

        cur->word_ = true;
    }

    bool search(string word) {
        TrieNode* cur = root;
        for (char c : word) {
            if (cur->children_.count(c) == 0)
                return false;

            cur = cur->children_[c];
        }

        return cur->word_;
    }

    bool startsWith(string prefix) {
        TrieNode* cur = root;
        for (char c : prefix) {
            if (cur->children_.count(c) == 0)
                return false;

            cur = cur->children_[c];
        }

        return true;
    }

private:
    struct TrieNode {
        unordered_map<char, TrieNode*> children_;
        bool word_ = false;

        TrieNode() {}
    };

    TrieNode* root;
};
