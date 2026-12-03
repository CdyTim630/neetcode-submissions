class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int,int>> q;

        for (int i = 0 ; i < m ; i++){
            for (int j = 0 ; j < n ; j++){
                if (grid[i][j] == 0){
                    q.push({i,j});
                }
            }
        }

        int dirs[4][2] = {{1,0},{0,1},{-1,0},{0,-1}};

        while(!q.empty()){
            auto [r,c] = q.front();
            q.pop();

            for (auto d : dirs){
                int nr = r + d[0];
                int nc = c + d[1];

                if (nr >= m || nc >= n || nr < 0 || nc < 0 || grid[nr][nc] != INT_MAX) continue;
            
                grid[nr][nc] = grid[r][c] + 1;
                q.push({nr,nc});
            }
        }
    }
};
