class Solution {
public:
    int totalHammingDistance(vector<int>& nums) {
        int cz = 0 , co = 0;
        int mask = 1 , ans = 0;
        for(int i = 0 ; i < 32 ; i++){
            mask = (1 << i);
            cz = 0 , co = 0;
            for(int x : nums){
                if(mask&x)  co++;
                else    cz++;
            }
            ans += cz*co;
        }
        return ans;
    }
};