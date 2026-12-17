class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int res = 0;

        int l = 0, r = 0;
        while(r < prices.size()){

            if(prices[l] <= prices[r]){

                res = max(res,prices[r] - prices[l]);
                r ++;

            }
            else l = r;

        }
        return res;
    }
};
