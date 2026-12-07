class Solution {
public:
    bool wordBreak(string s, vector<string>& wordDict) {
        vector<int> dp(s.length() + 1, 0);
        dp[0] = 1;

        for(int i = 1; i <= s.length(); i ++){

            for(int j = 0; j < wordDict.size(); j ++){

                if(i < wordDict[j].length()) continue;
                if(dp[i - wordDict[j].length()] == 1){

                    if(wordDict[j] == s.substr(i - wordDict[j].length(), wordDict[j].length())) dp[i] = 1;

                }

            }

        }
        return dp[s.length()];
    }
};
