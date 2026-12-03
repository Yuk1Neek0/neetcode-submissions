class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        
        vector<vector<int>> res;
        vector<int> subres;
        vector<int> used(nums.size(), 0);
        dfs(nums,res,subres,0,used);
        return res;
    }
    void dfs(vector<int>& nums,vector<vector<int>> &res, vector<int> &subres, int n, vector<int> & used){

        if(subres.size() == nums.size()){

            res.push_back(subres);
            return;

        }
        for(int i = 0; i < nums.size(); i ++){

            if(used[i]) continue;

            subres.push_back(nums[i]);
            used[i] = 1;
            dfs(nums,res,subres,n + 1, used);
            subres.pop_back();
            used[i] = 0;

        }

    }
};
