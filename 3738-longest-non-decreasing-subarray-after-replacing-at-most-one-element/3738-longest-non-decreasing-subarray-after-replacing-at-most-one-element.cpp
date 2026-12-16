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
        int n = nums.size() , ans = 0;
        if(n <= 2)  return n;
        vector<int> pref(n,1) , suff(n,1);
        for(int i = 1 ; i < n ; i++){
            if(nums[i] >= nums[i-1])    pref[i] += pref[i-1];
            ans = max(pref[i-1] + 1 , ans);
        }
        for(int i = n-2 ; i >= 0 ; i--){
            if(i > 0 and nums[i-1] <= nums[i+1])    ans = max(ans,suff[i+1] + pref[i-1] + 1);
            if(nums[i] <= nums[i+1])    suff[i] += suff[i+1];
            ans = max(suff[i+1] + 1,ans);
        }
        return ans;
    }
};