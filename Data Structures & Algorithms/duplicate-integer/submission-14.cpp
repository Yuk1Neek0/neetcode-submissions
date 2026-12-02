class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
      unordered_set<int>  dict;
      for(int i = 0; i < nums.size(); i++){

        if(dict.contains(nums[i])) return true;
        dict.insert(nums[i]);

      }
      return false;
    }
};