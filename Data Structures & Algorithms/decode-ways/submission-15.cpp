class Solution {
public:
    int numDecodings(string s) {
        vector<int> encoded;

        for(char c : s){

            int num = c - '0';
            if(num >= 10){

                int n1 = num % 10;
                num /= 10;
                int  n2 = num;

                encoded.push_back(n2);
                encoded.push_back(n1);

            }
            else encoded.push_back(c - '0');
        }

        vector<int> dp(encoded.size() + 1,0);
        dp[0] = 1;
        for(int i = 1; i < dp.size(); i ++){

            if(i == 1){

                if(encoded[i - 1] != 0) dp[i] = 1;

            }
            else{

                if(encoded[i - 1] != 0) dp[i] += dp[i - 1];
                if(encoded[i - 2] <= 2 && encoded[i - 2] >= 1){

                    if(encoded[i - 2] <= 1) dp[i] += dp[i - 2];
                    else if(encoded[i - 2] <= 2 && encoded[i - 1] <= 6) dp[i] += dp[i - 2];

                }

            }

        }
        return dp[encoded.size()];
    } 
};
