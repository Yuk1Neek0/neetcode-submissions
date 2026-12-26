class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        
        int top = 0, right = matrix[0].size() - 1,bottom = matrix.size() - 1,left = 0;

        int dirc = 1;
        vector<int> res;
        while(top <= bottom && left <= right){

            if(dirc == 1){

                for(int i = left; i <= right; i++){

                    res.push_back(matrix[top][i]);

                }
                top ++;
                dirc = 2;

            }
            else if(dirc == 2){

                for(int i = top; i <= bottom; i ++){

                    res.push_back(matrix[i][right]);

                }
                right --;
                dirc = 3;
            }
            else if (dirc == 3){

                for(int i = right; i >= left; i --){

                    res.push_back(matrix[bottom][i]);

                }
                bottom --;
                dirc =4;

            }
            else if(dirc == 4){

                for(int i = bottom; i >= top; i --){

                    res.push_back(matrix[i][left]);

                }
                left ++;
                dirc =1;

            }
        

        }
        return res;

    }
};
