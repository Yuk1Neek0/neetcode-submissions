class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if(digits.length() == 0) return {};
        vector<vector<char>> dict{

            {},{},
            {'a','b','c'},
            {'d','e','f'},
            {'g','h','i'},
            {'j','k','l'},
            {'m','n','o'},
            {'p','q','r','s'},
            {'t','u','v'},
            {'w','x','y','z'}
            
        };
        vector<string> res;
        string subres = "";
        dfs(digits,dict,res,subres,0);
        return res;
    }
    void dfs(string &digits,vector<vector<char>> &dict, vector<string> &res, string &subres, int n){

        if(n >= digits.length()){

            res.push_back(subres);
            return;

        }

        int digit = digits[n] - '0';

        for(int i = 0; i < dict[digit].size(); i ++){

            subres.push_back(dict[digit][i]);
            dfs(digits,dict,res,subres,n + 1);
            subres.pop_back();

        }

    }
};
