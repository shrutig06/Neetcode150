class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        sort(nums.begin(), nums.end());
        int start = 0, end = nums.size() - 1;
        int cnt = 0;
        while (start < end) {
            if (nums[start] + nums[end] < k)
                start++;
            else if (nums[start] + nums[end] > k)
                end--;
            else {
                cnt++;
                start++;
                end--;
            }
        }

        return cnt;
    }
};