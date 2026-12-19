class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> res;

        for(int i = 0; i < nums.size() ; i++){

            if(nums[i] >0) break;
            if(i > 0 && nums[i] == nums[i - 1]) continue;
            int l = i + 1, r = nums.size() - 1;
            while(l < r){

                if(nums[l] + nums[r] + nums[i] == 0){

                    res.push_back({nums[l],nums[r],nums[i]});
                    l ++;
                    while(l < r && nums[l] == nums[l - 1]) l ++;
                    

                }
                else if (nums[l] + nums[r] + nums[i] < 0) l ++;
                else r --;

            }

        }
        return res;
    }
};
