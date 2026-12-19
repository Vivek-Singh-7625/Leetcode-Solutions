class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int ans = 0;
        for(auto& p : operations){
            ans += (p[1] == '+' ? 1 : -1);
        }
        return ans;
    }
};