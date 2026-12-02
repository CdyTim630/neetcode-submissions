class PrefixTree {
public:
    struct TrieNode {
        TrieNode* children[26] = {};
        bool isEnd = false;
    };

    TrieNode* root;

    PrefixTree() {
        root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* cur = root;

        for (char c : word){
            int i = c - 'a';

            if (cur->children[i] == nullptr){
                cur->children[i] = new TrieNode();
            }

            cur = cur->children[i];
        }

        cur->isEnd = true;
    }
    
    bool search(string word) {
        TrieNode* cur = root;

        for (char c : word){
            int i = c - 'a';

            if (cur->children[i] == nullptr){
                return false;
            }

            cur = cur->children[i];
        }
        return cur->isEnd;
    }
    
    bool startsWith(string prefix) {
        TrieNode* cur = root;

        for (char c : prefix){
            int i = c - 'a';

            if (cur->children[i] == nullptr){
                return false;
            }

            cur = cur->children[i];
        }
        return true;
    }
};
