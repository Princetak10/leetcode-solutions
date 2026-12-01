
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.length();
        int ans = 0;

        for (int i = 0; i < n; i++) {

            string temp = "";

            for (int j = i; j < n; j++) {

                if (temp.find(s[j]) != string::npos) {
                    break;
                }

                temp += s[j];

                ans = max(ans, (int)temp.length());
            }
        }

        return ans;
    }
};
