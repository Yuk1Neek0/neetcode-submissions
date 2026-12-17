class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;
        for(int &n : nums) freq[n] ++;

        vector<vector<int>> bucket(nums.size() + 1);
        for(auto const& it:freq){

            bucket[it.second].push_back(it.first);

        }
        vector<int> res;
        while(res.size() < k){

            for(int i = nums.size() ; i >=0 ; i --){

                for(int j = 0; j < bucket[i].size(); j ++){

                    res.push_back(bucket[i][j]);
                    if(res.size() == k) return res;

                }

            }

        }
        return res;
    }
};
