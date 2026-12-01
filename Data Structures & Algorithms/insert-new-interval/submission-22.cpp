class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        int i = 0;
        vector<vector<int>> res;
        vector<int> subres(2,0);

        while(i < intervals.size() && intervals[i][1] < newInterval[0]){

            res.push_back(intervals[i]);
            i++;

        }

        subres[0] = newInterval[0];
        subres[1] = newInterval[1];

        while(i < intervals.size()){

            int l = intervals[i][0], r = intervals[i][1];

            if(subres[1] < l){

                res.push_back(subres);
                subres[0] = l;
                subres[1] = r;

            }
            else{


                subres[0] = min(l,subres[0]);
                subres[1] = max(r,subres[1]);

            }
            i++;

        }
        res.push_back(subres);
        return res;

    }
};
