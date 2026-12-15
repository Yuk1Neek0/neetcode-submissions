class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        
        sort(nums.begin(),nums.end());
        vector<int> subres;
        vector<vector<int>> res;
        dfs(nums,0,subres,res);
        return res;        
    }
    void dfs(vector<int> &nums, int n,vector<int> &subres, vector<vector<int>> &res){

        res.push_back(subres);
        if(n >= nums.size()) return;

        for(int i = n; i < nums.size(); i ++){

            if(i > n && nums[i] == nums[i - 1]) continue;
            subres.push_back(nums[i]);
            dfs(nums,i + 1, subres, res);
            subres.pop_back();
        }

    }
};
