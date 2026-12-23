class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int, int> cntMap;
        int n = nums.size();
        int cnt = 0;

        for (int i = 0; i < nums.size(); i++) {
            int diff = k - nums[i];
            auto it = cntMap.find(diff);
            if (it != cntMap.end()) {
                cnt++;
                cntMap[diff]--;
                if (it->second == 0)
                    cntMap.erase(it);
            } else {
                cntMap[nums[i]]++;
            }
        }
        return cnt;
    }
};