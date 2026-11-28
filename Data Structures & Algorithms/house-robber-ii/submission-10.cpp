class Solution {
public:
    int rob(vector<int>& nums) {
        vector<int> dp1(nums.size(),0);
        vector<int> dp2(nums.size(),0);
        if(nums.size() == 1) return nums[0];
        for(int i = 0; i < nums.size() - 1; i ++){

            if(i == 0) dp1[i] = nums[0];
            else if(i == 1) dp1[i] = max(nums[1],dp1[0]);
            else dp1[i] = max(dp1[i - 1], dp1[i - 2] + nums[i]);

        }
        for(int i = 1; i < nums.size(); i ++){

            if(i == 1) dp2[i] = nums[i];
            else if(i == 2) dp2[i] = max(nums[2],dp2[1]);
            else dp2[i] = max(dp2[i - 1], dp2[i - 2] + nums[i]);

        }
        return max(dp1[nums.size() - 2],dp2[nums.size() - 1]);
    }
};
