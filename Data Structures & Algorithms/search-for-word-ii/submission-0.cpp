class Solution {
public:
    struct TrieNode {
        TrieNode* children[26] = {};
        string word = "";
    };

    TrieNode* root;
    vector<string> ans;
    int m,n;

    void insert(string word){
        TrieNode* cur = root;

        for (char c : word){
            int i = c - 'a';

            if (!cur->children[i]){
                cur->children[i] = new TrieNode();
            }

            cur = cur->children[i];
        }
        cur->word = word;
    }

    void dfs(vector<vector<char>>& board, TrieNode* cur, int r, int c){
        if (r < 0 || c < 0 || r >= m || c >= n) return;

        if (board[r][c] == '#') return;

        char ch = board[r][c];
        int i = ch - 'a';

        if (!cur->children[i]) return;

        cur = cur->children[i];

        if (cur->word != ""){
            ans.push_back(cur->word);
            cur->word = "";
        }

        board[r][c] = '#';

        dfs(board, cur, r + 1, c);
        dfs(board, cur, r - 1, c);
        dfs(board, cur, r, c + 1);
        dfs(board, cur, r, c - 1);

        board[r][c] = ch;

    }

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        m = board.size();
        n = board[0].size();
        ans.clear();

        root = new TrieNode();

        for (string word : words){
            insert(word);
        }

        for (int i = 0 ; i < m ; i++){
            for (int j = 0 ; j < n ; j++){
                dfs(board,root,i,j);
            }
        }

        return ans;

    }
};
