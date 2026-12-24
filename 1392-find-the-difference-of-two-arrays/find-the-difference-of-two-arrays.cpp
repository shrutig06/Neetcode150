class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        vector<vector<int>> ans;
        unordered_set<int> st;
        vector<int> v;
        for (auto x : nums1) {
            auto it = find(nums2.begin(), nums2.end(), x);
            if (it == nums2.end())
                st.insert(x);
        }
        for (auto ele : st)
            v.push_back(ele);
        ans.push_back(v);
        v.clear();
        st.clear();
        for (auto x : nums2) {
            auto it = find(nums1.begin(), nums1.end(), x);
            if (it == nums1.end())
                st.insert(x);
        }
        for (auto ele : st)
            v.push_back(ele);
        ans.push_back(v);
        // v.clear();
        // st.clear();
        return ans;
    }
};