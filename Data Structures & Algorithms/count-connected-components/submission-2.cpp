class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {

        vector<int> next(n);
        for(int i = 0; i < n; i ++) next[i] = i;

        int res = n;
        for(auto const edge: edges){

            int num1 = edge[0];
            int num2 = edge[1];

            while(next[num1] != num1) num1 = next[num1];
            while(next[num2] != num2) num2 = next[num2];

            if(num1 != num2) res --;
            next[num1] = num2;

        } 
        return res;

    }
};
