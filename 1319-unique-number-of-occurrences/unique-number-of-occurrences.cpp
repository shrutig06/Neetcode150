class Solution {
public:
    bool uniqueOccurrences(vector<int>& arr) {
        unordered_map<int, int> cntArray;
        unordered_set<int> st;

        for (int i = 0; i < arr.size(); i++) {
            cntArray[arr[i]]++;
        }

        for (auto cnt : cntArray) {
            st.insert(cnt.second);
        }

        return st.size() == cntArray.size();
    }
};