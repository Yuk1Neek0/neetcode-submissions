class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string,vector<string>> dict;

        for(string &s : strs){
            
            vector<int> freq(26,0);
            for(char &c : s){

                freq[c - 'a'] ++;

            }
            string key = "";
            for(int i = 0; i < 26; i ++){

                char c = 'a' + i;
                key.push_back(c);
                key.append(to_string(freq[i]));

            }
            dict[key].push_back(s);

        }
        vector<vector<string>> res;
        for(auto const& anagram : dict){
            vector<string> subres;
            for(int i = 0; i < anagram.second.size(); i ++){

                subres.push_back(anagram.second[i]);

            }
            res.push_back(subres);

        }
        return res;
    }
};
