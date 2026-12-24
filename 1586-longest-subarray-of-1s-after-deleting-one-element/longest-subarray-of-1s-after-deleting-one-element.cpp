class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int start = 0, end = 0, vsize = nums.size();
        int notOneCnt = 0, maxLen = 0;

        while (end < vsize) {
            if (nums[end] != 1)
                notOneCnt++;
            while (notOneCnt > 1) {
                if (nums[start] != 1)
                    notOneCnt--;
                start++;
            }
            if (notOneCnt <= 1)
                maxLen = max(maxLen, end - start);
            end++;
        }
        return maxLen;
    }
};