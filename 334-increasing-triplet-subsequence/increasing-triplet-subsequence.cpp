class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int firstMin = nums[0], secondMin = INT_MAX;
        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] < firstMin) {
                firstMin = nums[i];
            } else if (nums[i] < secondMin && firstMin < nums[i]) {
                secondMin = nums[i];
            } else if (nums[i] > firstMin && nums[i] > secondMin) {
                return true;
            }
        }
        return false;
    }
};