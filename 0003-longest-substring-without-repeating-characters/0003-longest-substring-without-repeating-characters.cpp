class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char,int>st;
        int n = s.length();
        int ans = 0;
        int left = 0;
        for(int i =0; i < n; i++){
            char ch = s[i];
            if(st.find(ch) != st.end() && st[ch] >= left){
                left = st[ch] + 1;
            }
            st[ch] = i;
            int len = i - left + 1;
            ans = max(len,ans);
        }
       return ans;
    }
};