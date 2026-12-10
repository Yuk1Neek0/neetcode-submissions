class Solution {
public:
    int countComponents(int n, vector<vector<int>>& edges) {
        if(n == 1) return 1;
        vector<int> next(n,0);
        for(int i = 0; i < n; i ++) next[i] = i;

        int res = n;
        unordered_map<int,vector<int>> dict(n);
        for(auto const& edge : edges){

            dict[edge[0]].push_back(edge[1]);

        }

        for(int i = 0; i < n; i ++){

            for(int j = 0; j < dict[i].size(); j ++){

                int num1 = i;
                int num2 = dict[i][j];
                while(next[num1] != num1) num1 = next[num1];
                while(next[num2] != num2) num2 = next[num2];

                if(num1 != num2) res --;
                next[num2] = num1;

            }

        }
        return res;
    }
};
