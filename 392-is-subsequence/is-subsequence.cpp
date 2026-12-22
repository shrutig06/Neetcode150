class Solution {
public:
    bool isSubsequence(string s, string t) {
        int tlen = t.length();
        int slen = s.length();
        int j = 0, i = 0;
        while (j < tlen && i < slen) {
            if (s[i] == t[j])
                i++;
            j++;
        }
        return i == slen;
    }
};