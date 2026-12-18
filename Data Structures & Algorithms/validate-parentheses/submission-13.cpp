class Solution {
public:
    bool isValid(string s) {
        unordered_map<char,char> dict;
        dict[')'] = '(';
        dict['}'] = '{';
        dict[']'] = '[';

        stack<char> st;
        for(int i = 0; i < s.length(); i ++){

            if(st.empty()){
                
                if(s[i] == '(' || s[i] == '{' || s[i] == '[') st.push(s[i]);
                else return false;
                
                
            }
            else{

                if(s[i] == '(' || s[i] == '{' || s[i] == '[') st.push(s[i]);
                else{

                    if(dict[s[i]] != st.top()) return false;
                    st.pop();

                }
            }

        }
        if(!st.empty()) return false;
        return true;
    }
};
