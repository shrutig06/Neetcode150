class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int cnt=0;
         if(cnt==n) return true;
        if(flowerbed.size()==1 && flowerbed[0]==0 && n==1) return true;
        if(flowerbed.size()>=2 && flowerbed[0]==0 && flowerbed[1]==0) {
            flowerbed[0]=1;
            cnt++;
        }
        for(int i=1;i<flowerbed.size()-1;i++){
            if(cnt==n) return true;
            if(flowerbed[i]==0){
                if(flowerbed[i-1]==0 && flowerbed[i+1]==0) {
                    flowerbed[i]=1; cnt++;
                }
            }
        }
        if(flowerbed.size()>=2 && flowerbed[flowerbed.size()-2]==0 && flowerbed[flowerbed.size()-1]==0){
            flowerbed[flowerbed.size()-1]=1; cnt++;
        }
        return cnt==n;
    }
};