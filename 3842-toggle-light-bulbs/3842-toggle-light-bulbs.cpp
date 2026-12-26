class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> mpp(101,false);
        for(int x : bulbs){
            mpp[x] = !mpp[x];
        }
        vector<int> ans;
        for(int i = 0 ; i < 101 ; i++){
            if(mpp[i]){
                ans.push_back(i);
            }
        }
        return ans;
    }
};