class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int timea = (numAdults-1)/4;
        for(int i = 0 ; i <= 100; i++){
            numChildren -= 8;
            if(numAdults >= 4)  numAdults -= 4;
            else{
                numChildren -= (4 - numAdults);
                numAdults = 0;
            }
            if(numChildren < 0) return i*5;
        }
        return -1;
    }
};