class Solution {
public:
    char kthCharacter(int k) {
        string word = "a";
        while (word.length() < k) {
            string temp = "";
            for (int i = 0; i < word.length(); i++) {
                char ch = word[i];
                if (ch == 'z') {
                    temp += 'a';
                } else {
                    temp += ch + 1;
                }
            }
            word += temp;
        }
        return word[k - 1];
    }
};