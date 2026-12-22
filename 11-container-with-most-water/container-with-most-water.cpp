class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int start = 0, end = n - 1, maxArea = INT_MIN;
        while (start < n && end < n && start < end) {
            int area = min(height[start], height[end]) * (end - start);
            maxArea = max(maxArea, area);
            if (height[start] > height[end])
                end--;
            else
                start++;
        }
        return maxArea;
    }
};