class Solution {
public:
    bool closeStrings(string word1, string word2) {
        if(word1.length()!=word2.length()) return false;
        unordered_map<char, int> mp1, mp2;
        vector<int> v1(26), v2(26);
        for (int i = 0; i < word1.length(); i++) {
            mp1[word1[i]]++;
        }
        for (int i = 0; i < word2.length(); i++) {
            if (mp1.find(word2[i]) == mp1.end())
                return false;
            mp2[word2[i]]++;
        }
        for (auto x : mp1)
            v1.push_back(x.second);
        for (auto x : mp2)
            v2.push_back(x.second);
        sort(v1.begin(), v1.end());
        sort(v2.begin(), v2.end());
        return v1 == v2;
    }
};