class Solution {
public:
    vector<vector<int>> findDifference(vector<int>& nums1, vector<int>& nums2) {
        vector<vector<int>> ans;
        vector<int> v;
        for (auto x : nums1) {
            auto it = find(nums2.begin(), nums2.end(), x);
            auto it2 = find(v.begin(), v.end(), x);
            if (it == nums2.end() && it2 == v.end())
                v.push_back(x);
        }
        ans.push_back(v);
        v.clear();
        for (auto x : nums2) {
            auto it = find(nums1.begin(), nums1.end(), x);
            auto it2 = find(v.begin(), v.end(), x);
            if (it == nums1.end() && it2 == v.end())
                v.push_back(x);
        }
        ans.push_back(v);
        return ans;
    }
};