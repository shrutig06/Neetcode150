class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int read = 0, write = 0;
        int n = nums.size();
        while (read < n) {
            if (nums[read] != 0 && nums[write] == 0) {
                swap(nums[read], nums[write]);
                write++;
            }
            if (nums[write] != 0)
                write++;
            read++;
        }
    }
};