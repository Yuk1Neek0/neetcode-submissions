class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> dict;
        for(int n : nums) dict.insert(n);

        int res = 0;
        for(int i = 0; i < nums.size(); i ++){

            if(dict.contains(nums[i] - 1)) continue;
            int maxlen = 1;
            int startnum = nums[i];
            while(dict.contains(startnum + 1)){

                maxlen ++;
                startnum = startnum + 1;
             
            }
            res = max(res,maxlen);

        }
        return res;
    }
};
