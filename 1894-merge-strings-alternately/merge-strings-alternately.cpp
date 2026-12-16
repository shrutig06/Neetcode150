class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        int i=0, j=0;
        int n1=word1.length(), n2=word2.length();
        string res="";
        while(n1>0 && n2>0){
            res+=word1[i++];
            res+=word2[j++];
            n1--; n2--;
        }
        while(n1>0){
            res+=word1[i++]; n1--;
        }
        while(n2>0){
            res+=word2[j++]; n2--;
        }
        return res;
    }
};