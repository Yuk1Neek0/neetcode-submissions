class Solution {
public:
    int characterReplacement(string s, int k) {
        int res = 0, l = 0, r = 0;

        vector<int> freq(26,0);

        while(r < s.length()){

            freq[s[r] - 'A'] ++;
            r ++;

            int maxfreq = 0;
            for(int i = 0 ; i <26; i ++) maxfreq = max(maxfreq,freq[i]);

            while(r - l - maxfreq > k){

                for(int i = 0 ; i <26; i ++) maxfreq = max(maxfreq,freq[i]);
                freq[s[l] - 'A'] --;
                l ++;

            }
            res = max(res, r - l);

        }
        return res;
    }
};
