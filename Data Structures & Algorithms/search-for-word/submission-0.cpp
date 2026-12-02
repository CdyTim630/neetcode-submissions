class Solution {
public:
    int m,n;
    bool found = false;

    bool dfs(vector<vector<char>>& board, string word, int r, int c, int k){
        if (k == word.size()) return true;

        if (r >= m || c >= n || r < 0 || c < 0) return false;

        

        if (board[r][c] == word[k]){
            char temp = board[r][c];
            board[r][c] = '#';

            found = dfs(board,word,r+1,c,k+1) ||
                         dfs(board,word,r,c+1,k+1) ||
                         dfs(board,word,r-1,c,k+1) ||
                         dfs(board,word,r,c-1,k+1);
            
            board[r][c] = temp;
        }
        return found;
    }

    bool exist(vector<vector<char>>& board, string word) {
        m = board.size();
        n = board[0].size();

        bool find = false;


        for (int i = 0 ; i < m ; i++){
            for (int j = 0 ; j < n ; j++){
                find = dfs(board,word,i,j,0);
            }
        }

        return find;
    }
};
