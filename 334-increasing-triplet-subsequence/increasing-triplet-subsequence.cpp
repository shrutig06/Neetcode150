class Solution {
public:
    bool increasingTriplet(vector<int>& nums) {
        int firstMin = INT_MAX, secondMin = INT_MAX;
        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] < firstMin) {
                firstMin = min(nums[i], firstMin);
            } else if (nums[i] < secondMin && firstMin < nums[i]) {
                secondMin = min(nums[i], secondMin);
            } else if (nums[i] > firstMin && nums[i] > secondMin) {
                cout<<firstMin<<" "<<secondMin<<" ";
                return true;
            }
        }
        return false;
    }
};