class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> freq;

        for(int n : nums) freq[n] ++;

        unordered_map<int,vector<int>> bucket;
        for(auto const& num : freq){

            bucket[num.second].push_back(num.first);

        }

        vector<int> res;

        for(int i = 10000; i >= 1; i --){

            if(bucket.contains(i)){

                for(int j = 0; j < bucket[i].size(); j ++){

                    res.push_back(bucket[i][j]);
                    if(res.size() >= k) return res;

                }

            }

        }
        return res;
        
    }
};
