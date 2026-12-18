class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int cnt = 0;
        if (cnt == n)
            return true;
        vector<int> newArr;
        newArr.push_back(0);
        for(int i=0;i<flowerbed.size();i++){
            newArr.push_back(flowerbed[i]);
        }
        newArr.push_back(0);
        for (int i = 1; i < newArr.size() - 1; i++) {
            if (cnt == n)
                return true;
            if (newArr[i] == 0) {
                if (newArr[i - 1] == 0 && newArr[i + 1] == 0) {
                    newArr[i] = 1;
                    cnt++;
                }
            }
        }
        return cnt == n;
    }
};