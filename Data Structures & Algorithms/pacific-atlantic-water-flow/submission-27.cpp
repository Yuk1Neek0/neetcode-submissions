class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int height = heights.size();
        int width = heights[0].size();
        vector<vector<int>> atlantic(height,vector<int>(width,0));
        vector<vector<int>> pacific(height,vector<int>(width,0));

        for(int i = 0 ; i < height; i ++){

            dfs(heights,pacific,i,0,0);
            dfs(heights,atlantic,i,width - 1,0);

        }
        for(int i = 0; i < width; i ++){

            dfs(heights,pacific,0,i,0);
            dfs(heights,atlantic,height-1,i,0);

        }

        vector<vector<int>> res;
        for(int i = 0; i < height; i ++){

            for(int j = 0; j < width; j ++){

                if(pacific[i][j] && atlantic[i][j]) res.push_back({i,j});

            }

        }

        return res;        
        
    }
    void dfs(vector<vector<int>> & heights, vector<vector<int>> &ocean, int x,int y, int prevheight){

        if(x < 0 || x >= heights.size() || y < 0 || y >= heights[0].size()) return;
        if(ocean[x][y] == 1 || heights[x][y] < prevheight) return;

        ocean[x][y] = 1;
        dfs(heights,ocean,x - 1,y,heights[x][y]);
        dfs(heights,ocean,x,y - 1,heights[x][y]);
        dfs(heights,ocean,x + 1,y,heights[x][y]);
        dfs(heights,ocean,x,y + 1,heights[x][y]);

    }
};
