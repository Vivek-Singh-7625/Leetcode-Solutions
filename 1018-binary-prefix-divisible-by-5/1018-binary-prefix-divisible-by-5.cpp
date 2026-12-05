class Solution {
public:
    vector<bool> prefixesDivBy5(vector<int>& nums) {
        int n = nums.size() , num = nums[0];
        vector<bool> ans(n,0);
        ans[0] = (num == 0);
        for(int i = 1 ; i < n ; i++){
            num = num*2 + nums[i];
            num = num%5;
            ans[i] = (num == 0);
        }
        return ans;
    }
};