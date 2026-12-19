class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        int prefix = 1;
        ans[0] = prefix;
        for (int i = 1; i < n; i++) {
            ans[i] = ans[i - 1] * nums[i - 1];
        }
        int oldSuffix = 1, newSuffix;
        for (int i = n - 1; i >= 0; i--) {
            ans[i] = ans[i] * oldSuffix;
            newSuffix = oldSuffix * nums[i];
            oldSuffix = newSuffix;
        }
        return ans;
    }
};