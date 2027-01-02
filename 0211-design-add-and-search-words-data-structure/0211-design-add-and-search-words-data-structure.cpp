class WordDictionary {
private:
    struct TrieNode {
        bool word_ = false;
        unordered_map<char, TrieNode*> children_;

        TrieNode() {}
    };

    TrieNode* root;

public:
    WordDictionary() { root = new TrieNode(); }

    void addWord(string word) {
        TrieNode* cur = root;
        for (int i = 0; i < word.size(); i++) {
            if (!cur->children_.contains(word[i])) {
                cur->children_[word[i]] = new TrieNode();
            }
            cur = cur->children_[word[i]];
        }

        cur->word_ = true;
    }

    bool helperSearch(string word, TrieNode* node) {
        TrieNode* cur = node;

        for (int i = 0; i < word.size(); i++) {
            if (word[i] == '.') {
                for (auto it = cur->children_.begin();
                     it != cur->children_.end(); it++) {
                    if (helperSearch(word.substr(i + 1), it->second))
                        return true;
                }

                return false;
            } else {
                if (!cur->children_.contains(word[i]))
                    return false;

                cur = cur->children_[word[i]];
            }
        }

        return cur->word_;
    }

    bool search(string word) { return helperSearch(word, root); }
};

/**
 * Your WordDictionary object will be instantiated and called as such:
 * WordDictionary* obj = new WordDictionary();
 * obj->addWord(word);
 * bool param_2 = obj->search(word);
 */