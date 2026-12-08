class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> picked(nums.size(), 0);
        vector<int> subres;
        vector<vector<int>> res;
        dfs(nums,picked,subres,res);
        return res;
    }
    void dfs(vector<int> &nums,vector<int> &picked, vector<int> & subres, vector<vector<int>> &res){

        if(subres.size() >= nums.size()){

            res.push_back(subres);
            return;

        }

        for(int i = 0; i < nums.size(); i ++){

            if(picked[i]) continue;
            subres.push_back(nums[i]);
            picked[i] = 1;
            dfs(nums,picked,subres,res);
            subres.pop_back();
            picked[i] = 0;
        }

    }
};
