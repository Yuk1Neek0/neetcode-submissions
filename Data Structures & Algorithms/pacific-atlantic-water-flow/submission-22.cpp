class Solution {
public:
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int height = heights.size(), width = heights[0].size();
        vector<vector<int>> pacific(height,vector<int>(width,0));
        vector<vector<int>> atlantic(height,vector<int>(width,0));
        vector<vector<int>> res;
        for(int i = 0 ; i < height; i ++){

            pacific[i][0] = 1;
            atlantic[i][width - 1] = 1;

        }
        for(int i = 0; i < width; i ++){

            pacific[0][i] = 1;
            atlantic[height - 1][i] = 1;

        }
        vector<vector<int>> been1(height,vector<int>(width,0));
        vector<vector<int>> been2(height,vector<int>(width,0));
        for(int i = 0; i < height; i ++){

            dfs(heights,pacific,i,0,0,been1);
            dfs(heights,atlantic,i,width - 1,0,been2);

        }
        for(int i = 0; i < width; i ++){

            dfs(heights,pacific,0,i,0,been1);
            dfs(heights,atlantic,height - 1,i,0,been2);

        }
        for(int i = 0; i < height; i ++){

            for(int j = 0; j < width; j ++){

                if(pacific[i][j] && atlantic[i][j]) res.push_back({i,j});

            }

        }
        return res;
        
    }
    void dfs(vector<vector<int>>& heights, vector<vector<int>> &ocean, int x, int y,int preh,vector<vector<int>> &been){

        if(x < 0 || x >= ocean.size() || y < 0 || y >= ocean[0].size()) return;
        if(been[x][y] == 1) return;
        if(preh > heights[x][y]) return;
        
        ocean[x][y] = 1;
        been[x][y] = 1;

        dfs(heights,ocean,x + 1,y,heights[x][y],been);
        dfs(heights,ocean,x,y + 1,heights[x][y],been);
        dfs(heights,ocean,x - 1,y,heights[x][y],been);
        dfs(heights,ocean,x,y - 1,heights[x][y],been);
        
    } 
};
