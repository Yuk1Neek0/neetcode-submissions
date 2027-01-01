class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int> res;
        list<pair<int,int>> que;

        for(int i = 0; i < nums.size(); i ++){

            if(!que.empty() && que.front().second <= i - k) que.pop_front();
            
            while(!que.empty() && nums[i] >= que.back().first){

                que.pop_back();

            }
            que.push_back({nums[i],i});
            if(i >= k - 1) res.push_back(que.front().first);
        }
        return res;
    }
};
