class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        
        int res = 0;
        queue<pair<int,int>> que;
        vector<vector<int>> dirc = {

            {0,1},
            {1,0},
            {0,-1},
            {-1,0}

        };
        for(int i = 0 ; i < grid.size(); i ++){

            for(int j = 0; j < grid[0].size(); j ++){

                if(grid[i][j] == 2) que.push({i,j});

            }

        }
        while(!que.empty()){

            int size = que.size();
            for(int i = 0; i < size; i ++){

                int x = que.front().first;
                int y = que.front().second;
                que.pop();

                spread(grid,que,x,y,dirc);

            }
            if(!que.empty()) res++;

        }
        for(int i = 0; i < grid.size(); i++){

            for(int j = 0; j < grid[0].size(); j ++){

                if(grid[i][j] == 1) return -1;

            }

        }
        return res;

    }
    void spread(vector<vector<int>>& grid, queue<pair<int,int>> &que, int x, int y, vector<vector<int>> &dirc){

        for(int i = 0; i < 4; i ++){

            int xx = x + dirc[i][0];
            int yy = y + dirc[i][1];
            if(xx < 0 || xx >= grid.size() || yy < 0 || yy >= grid[0].size()) continue;
            if(grid[xx][yy] != 1) continue;

            que.push({xx,yy});
            grid[xx][yy] = 2;

        }

    }
};
