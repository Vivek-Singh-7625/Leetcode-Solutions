class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        // how did i know it was a dp problem ?
        // At first i tried sliding window , difference array : both of them failed for certain testcases
        // we have to smoothen the peak only one time when nums[i-1] <= nums[i+1] and nums[i] is a peak
        // so there are two possiblities that i smoothen the peak or not 
        // but how to apply dp since i can smoothen the peak only once
        // Is dp really required ?? Is my conjecture that it was a dp valid ??
        // what about prefix suffix arrays ??
        int n = nums.size() , t , st = nums[0] , ans = 0;
        if(n <= 2)  return n;
        vector<int> pref(n,1) , suff(n,1);
        for(int i = 1 ; i < n ; i++){
            t = nums[i];
            if(t >= st) pref[i] += pref[i-1];
            st = t;
            ans = max(pref[i-1] + 1,ans);
        }
        st = nums[n-1];
        for(int i = n - 2 ; i >= 0 ; i--){
            t = nums[i];
            if(t <= st) suff[i] += suff[i+1];
            st = t;
            ans = max(suff[i+1] + 1,ans);
        }
        for(int i = 1 ; i < n - 1 ; i++){
            if(nums[i-1] <= nums[i+1])  ans = max(ans,suff[i+1] + pref[i-1] + 1);
        }
        return ans;
    }
};