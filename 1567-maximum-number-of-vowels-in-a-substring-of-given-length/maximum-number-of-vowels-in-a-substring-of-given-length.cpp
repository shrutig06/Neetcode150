class Solution {
public:
    bool isVowel(char ch) {
        string vowels = "aeiou";
        return vowels.find(ch) != string::npos;
    }
    int maxVowels(string s, int k) {
        int slen = s.length();
        int start = 0, end = 0;
        int maxCnt = INT_MIN, cnt = 0;
        while (end < slen) {
            if (isVowel(s[end])) {
                cnt++;
            }

            if (end - start + 1 == k) {
                cout<<cnt<<" ";
                maxCnt = max(maxCnt, cnt);
                if (isVowel(s[start]))
                    cnt--;
                start++;
            }
            end++;
        }

        return maxCnt;
    }
};