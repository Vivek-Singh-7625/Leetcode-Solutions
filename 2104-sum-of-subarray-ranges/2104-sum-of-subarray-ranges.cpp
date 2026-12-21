class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size() , mn , mx;
        long long ans = 0;
        for(int i = 0 ; i < n ; i++){
            mn = nums[i] , mx = nums[i];
            for(int j = i+1 ; j < n ; j++){
                mn = min(nums[j],mn);
                mx = max(nums[j],mx);
                ans += (mx - mn);
            }
        }
        return ans;
    }
};