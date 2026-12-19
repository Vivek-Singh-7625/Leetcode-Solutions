class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int ans = 0;
        for(auto& p : operations){
            if(p[0] == '+' or p[2] == '+')  ans++;
            else    ans--;
        }
        return ans;
    }
};