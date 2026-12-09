class Solution {
public:
    int maxProduct(vector<int>& nums) {
        if(nums.size() == 1) return nums[0];

        int curmax = nums[0];
        int curmin = nums[0];
        int res = curmax;

        for(int i = 1; i < nums.size(); i ++){

            int p1 = curmax * nums[i];
            int p2 = curmin * nums[i];

            curmax = max(max(p1,p2),nums[i]);
            curmin = min(min(p1,p2),nums[i]);
            res = max(curmax,res);
        
        }
        return res;
        
    }
};
