class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        vector<int> altitude(gain.size() + 1);
        altitude[0] = 0;
        int ans = 0;
        for (int i = 0; i < gain.size(); i++) {
            altitude[i + 1] = altitude[i] + gain[i];
            ans = max(altitude[i + 1], ans);
        }
        return ans;
    }
};