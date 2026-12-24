class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int maxLen = 0, zeroCnt = 0;
        int start = 0, end = 0, vsize = nums.size();

        while (end < vsize) {
            if (nums[end] == 0)
                zeroCnt++;
            if (zeroCnt <= k) {
                int len = end - start + 1;
                maxLen = max(len, maxLen);
            } else if (zeroCnt > k) {
                if (nums[start] == 0)
                    zeroCnt--;
                start++;
            }
            end++;
        }
        return maxLen;
    }
};