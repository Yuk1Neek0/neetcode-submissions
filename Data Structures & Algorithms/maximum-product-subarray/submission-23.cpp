class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int res = INT_MIN;
        
        int curmax = nums[0],curmin = nums[0];
        for(int i = 1; i < nums.size(); i ++){

            int prod1 = curmax * nums[i];
            int prod2 = curmin * nums[i];

            curmax = max(nums[i],max(prod1,prod2));
            curmin = min(nums[i],min(prod1,prod2));

            res = max(res, curmax);
        }
        res = max(curmax,res);
        return res;
    }   
};
