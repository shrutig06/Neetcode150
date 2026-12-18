class Solution {
public:
    string reverseWords(string s) {
        string ans;
        string word;
        int i = s.length() - 1;
        while (i >= 0) {
            if (isalnum(s[i])) {
                word += s[i];
                i--;
            } else {
                while (i >= 0 && !isalnum(s[i]))
                    i--;
                if (!word.empty()) {
                    reverse(word.begin(), word.end());
                    ans += word;
                    if (i >= 0)
                        ans += " ";
                    word = "";
                }
            }
        }
        if (!word.empty()) {
            reverse(word.begin(), word.end());
            ans += word;
        }

        return ans;
    }
};