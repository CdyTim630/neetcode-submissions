class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int t = 0;

        queue<pair<int,int>> q;

        for (int i = 0 ; i < m ; i++){
            for (int j = 0 ; j < n ; j++){
                if (grid[i][j] == 2) q.push({i,j});
            }
        }

        int dir[4][2] = {{1,0},{0,1},{-1,0},{0,-1}};

        while (!q.empty()){
            int size = q.size();

            bool mod = false;
            for (int round = 0 ; round < size ; round++){
                auto [a,b] = q.front();
                q.pop();
                for (int i = 0 ; i < 4 ; i++){
                    int na = a + dir[i][0];
                    int nb = b + dir[i][1];

                    if (na >= m || nb >= n || na < 0 || nb < 0 || grid[na][nb] != 1) continue;
                    mod = true;
                    grid[na][nb] = 2;
                    q.push({na,nb});
                }
            }
            if (mod) t++;
           

        }

        for (int i = 0 ; i < m ; i++){
            for (int j = 0 ; j < n ; j++){
                if (grid[i][j] == 1) return -1;
            }
        }

        return t;
    }
};
