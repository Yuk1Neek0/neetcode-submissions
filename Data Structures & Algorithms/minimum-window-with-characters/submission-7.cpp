class Solution {
public:
    string minWindow(string s, string t) {
        vector<int> dict(128, 0);
        for (char c : t) dict[c]++;

        int need = t.size();
        int l = 0;
        int start = 0, len = INT_MAX;

        for (int r = 0; r < (int)s.size(); r++) {
            if (dict[s[r]] > 0) need--;
            dict[s[r]]--;

            while (need == 0) {
                if (r - l + 1 < len) {
                    start = l;
                    len = r - l + 1;
                }
                dict[s[l]]++;
                if (dict[s[l]] > 0) need++;
                l++;
            }
        }
        return len == INT_MAX ? "" : s.substr(start, len);
    }
};
/*
Minimum Window Substring AC 30min time:O(n) space:O(n)
*/