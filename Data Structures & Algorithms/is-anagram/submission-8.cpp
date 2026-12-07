class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length() != t.length()) return false;
        unordered_map<char,int> dict;
        for(char &c :s) dict[c] ++;
        for(char &c : t){

            if(dict[c] == 0) return false;
            dict[c] --;

        }
        return true;
    }
};
