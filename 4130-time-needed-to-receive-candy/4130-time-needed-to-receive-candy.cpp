class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int x = min(numAdults / 4, numChildren / 8);
        if(x < numAdults / 4)    return x * 5;
        numAdults -= x * 4;
        numChildren -= x * 8;
        int c = 12 - numAdults;
        if (numChildren < c)    return x * 5;
        numChildren -= c;
        return (x + 1 + numChildren / 12) * 5;
    }
};