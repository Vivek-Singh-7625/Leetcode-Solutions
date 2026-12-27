class Solution {
public:
    int maxLevel(int x, int fastRate, int slowRate, int t) {
        int ans = 0 , p;
        if(x < 70){
            p = min((70-x),t/fastRate);
            x += p;
            t -= p*fastRate;
        }
        if(x < 100){
            p = min((100-x),t/slowRate);
            x += p;
            t -= p*slowRate;
        }
        return x;
    }
};