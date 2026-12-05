class Solution {
public:
    bool canJump(vector<int>& nums) {
        int maxrange;
        int maxindex = 0;

        int i = 0;
        while(i < nums.size()){

            if(i >= nums.size() - 1) return true;
            if(nums[i] == 0) return false;
            maxrange = i + nums[i];
            maxindex = i;
            for(int j = 1; j <= nums[i]; j ++){
                
                if(i + j >= nums.size() - 1) return true;
                int range = nums[i + j] + i + j;
                if(range >= maxrange){

                    maxrange = range;
                    maxindex = j + i;

                } 

            }
            i = maxindex;
        }
        return true;
    }
};
