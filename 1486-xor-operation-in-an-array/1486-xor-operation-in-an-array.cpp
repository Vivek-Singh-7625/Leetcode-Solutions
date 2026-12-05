class Solution {
public:
    int xorOperation(int n, int start) {
        int ans = start;
        while(--n){
            start += 2;
            ans = ans^start;
        }
        return ans;
    }
};