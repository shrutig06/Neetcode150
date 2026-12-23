class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        int start = 0, end = 0, n = nums.size();
        double totalSum = 0.0;
        double maxAvg = INT_MIN;
        while (end < n) {
            totalSum += nums[end];
            if ((end - start + 1) == k) {
                double avg = double(totalSum / k);
                maxAvg = max(maxAvg, avg);
                if (start < n)
                    totalSum -= nums[start];
                start++;
            }
            end++;
        }
        return maxAvg;
    }
};