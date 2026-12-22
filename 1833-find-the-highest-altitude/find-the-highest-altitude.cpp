class Solution {
public:
    int largestAltitude(vector<int>& gain) {
        int curr=0;
        int highest = curr;
        for (int i = 0; i < gain.size(); i++) {
            curr = curr + gain[i];
            highest = max(curr, highest);
        }
        return highest;
    }
};