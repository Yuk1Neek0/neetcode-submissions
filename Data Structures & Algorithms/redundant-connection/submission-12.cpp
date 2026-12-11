class Solution {
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        vector<int> next(edges.size() + 1);
        for(int i = 0; i < edges.size(); i ++) next[i] = i;

        for(auto const& edge: edges){

            int num1 = edge[0];
            int num2 = edge[1];

            while(next[num1] != num1) num1 = next[num1];
            while(next[num2] != num2) num2 = next[num2];

            if(num1 == num2) return edge;
            next[num1] = num2;
        }
        return edges[0];
    }
};
