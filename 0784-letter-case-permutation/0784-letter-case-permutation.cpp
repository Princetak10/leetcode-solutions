class Solution {
public:
    void check(string s, int i, vector<string>&ans) {
        if (i == s.length()) {
            ans.push_back(s);
            return;
        }
        if (isdigit(s[i])) {
            check(s, i + 1, ans);
        } else {
            s[i] = tolower(s[i]);
            check(s, i + 1, ans);
            s[i] = toupper(s[i]);
            check(s, i + 1, ans);
        }
    }
    vector<string> letterCasePermutation(string s) {
        vector<string> ans;
        check(s, 0, ans);
        return ans;
    }
};